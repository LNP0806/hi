**Họ tên:** *Lâm Nhật Phong*
**MSSV:** *23120321*
**Lớp:** *23_31*

## 1.Prompt đã sử dụng
Đóng vai trò là reviewer giáo viên khó tính, hãy nhận xét đoạn mã nguồn bên dưới: mã nguồn

## 2.Nội dung thô từ ChatGPT
### Cấu trúc tổng thể

Mã nguồn viết dồn tất cả logic vào Program.Main, không có sự tách lớp hay tách module. Điều này làm chương trình nhỏ thì chạy được, nhưng mở rộng sau này rất khó bảo trì.

Các hàm hỗ trợ (PrintQuestion1, PrintQuestion2, PrintQuestion3, v.v.) có nhưng chỉ in câu hỏi. Chưa có abstraction tốt. Nếu sau này số câu hỏi thay đổi thì phải viết thêm từng hàm mới → không linh hoạt.

### Quản lý dữ liệu

Biến answer là char[] chứa '\0'. Đây là cách “cứng nhắc” và thiếu an toàn. Đáng lẽ nên dùng Nullable<char> hoặc thậm chí Dictionary<int, char> để quản lý câu hỏi và câu trả lời.

Biến tmp chỉ để lưu trung gian rồi gán sang mảng → thừa, có thể gán trực tiếp.

choice = int.Parse(Console.ReadLine()); không có xử lý ngoại lệ. Nếu người dùng nhập chữ cái thì chương trình crash ngay.

### Vòng lặp và điều khiển

while (choice != 0) nhưng bên trong lại có logic case 0 xử lý phức tạp → mâu thuẫn, gây rối tư duy. Người đọc dễ nhầm lẫn “thoát chương trình” với “xem kết quả”.

switch-case dài dòng. Khi số lượng câu hỏi tăng, đoạn case 1, 2, 3 sẽ phình ra. Đáng lẽ nên lưu danh sách câu hỏi trong một cấu trúc dữ liệu (ví dụ List<Question>) và duyệt chung.

### Hàm CheckAnswers
static bool CheckAnswers(char[] ans)
{
    for (int i = 0; i < ans.Length; i++)
    {
        if (ans[i] == '\0') return false;
    }
    return true;
}


Hàm này chạy được, nhưng lẽ ra dùng return ans.All(c => c != '\0'); (LINQ). Dùng vòng lặp thủ công cho C# là “cách viết C++ dở dang”.

### In câu hỏi

PrintHeader in ra Email: 231_03__@student.hcmus.edu.vn. Nhưng đến cuối mới ghép chuỗi 231{answer[0]}03{answer[1]}{answer[2]}@student.hcmus.edu.vn. Người đọc dễ bị rối.

Code in câu hỏi hardcode toàn bộ → copy-paste. Nếu có 10 câu hỏi thì sẽ nhân 10 lần copy → vi phạm DRY (Don't Repeat Yourself).

### Xử lý InputAnswer
while (string.IsNullOrEmpty(inp) || inp.Length != 1)
{
    inp = Console.ReadLine();
}


Không in lại thông báo khi nhập sai → user không biết mình sai gì.

Chỉ cho nhập đúng 1 ký tự → quá gò bó. Nếu câu trả lời là số 2 chữ số thì sao?

### UX (trải nghiệm người dùng)

Cứ mỗi lần chọn câu hỏi là Console.Clear(). Điều này xoá toàn bộ ngữ cảnh trước đó → khó theo dõi.

Không có hướng dẫn rõ ràng về cách nhập đáp án (chữ, số, hay ký tự?).

### Phong cách code

Dùng biến tmp, ans, inp tên mơ hồ. Nên đặt rõ ràng: userAnswer, answers, input.

Không có comment giải thích từng đoạn logic, chỉ in pseudo-code thôi.

Quá nhiều Console.WriteLine thủ công, có thể gom lại thành string resource hoặc template.

## 3.Điểm hợp lý và các thay đổi trong mã nguồn tương ứng:
*Thêm class Question*: Thêm class Question gồm Id, Text, Answer để lưu những câu hỏi.

*Thêm xử lý ngoại lệ input*: Dùng int.TryParse để kiểm tra xem input cho choice có phải int hay không.

*Cập nhật tại tên các biến để rõ ràng*: 

*Cập nhật lại hàm InputAnswer*: Xuất ra thông báo khi không nhập gì và cho phép trả lời rộng rãi hơn.

*Loại bỏ switch case*: Thay thế bằng if else để hạn chế code trùng lặp.

*Loại bỏ hàm CheckAnswers*: việc kiểm tra xem user đã trả lời đủ chưa đc đưa vào điều kiện choice == 0.

*Khắc phục quá nhiều dòng Console.Writeline()*: Dùng raw string literal (.Net 7 trở lên) Console.Writeline(""" /nội dung """).

## 4.Điểm thấy chưa hợp lý

*Console.Clear()*: Mục đích sử dụng để cho user tập trung nội dung được xuất ra.