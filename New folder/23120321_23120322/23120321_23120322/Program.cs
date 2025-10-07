using System.Text;

namespace Ex
{
    class Program
    {
        static void Main(string[] args)
        {
            Console.OutputEncoding = Encoding.UTF8;

            var questions = GetQuestions();

            int choice = -1;

            while (true)
            {
                Console.Clear();
                PrintHeader();
                Console.WriteLine("Hãy nhập câu hỏi muốn trả lời (Nhập 0 để xem kết quả)");
                string inputChoice = Console.ReadLine(); 
                if (!int.TryParse(inputChoice, out choice))
                {
                    Console.Clear();
                    Console.WriteLine("Chỉ được nhập số! Nhập Enter để nhập lại!");
                    Console.ReadLine();
                    choice = -1;
                    continue;
                }

                if(choice == 0)
                {
                    Console.Clear();
                    bool checkAllAnswered = true;
                    for (int i = 0; i < questions.Count; i++)
                    {
                        bool isAnswered = questions[i].IsAnswered();
                        if (!isAnswered)
                        {
                            Console.WriteLine($"Câu {i + 1} chưa nhập đáp án!");
                            checkAllAnswered = false;
                        }
                    }

                    if (!checkAllAnswered)
                    {
                        Console.WriteLine("Nhấn Enter để trả lời!");
                        Console.ReadLine();
                        choice = -1;
                        continue;
                    }


                    Console.WriteLine("Kết thúc nhập câu trả lời");
                    break;
                }

                if (choice <= questions.Count && choice > 0)
                {
                    Console.Clear();
                    questions[choice - 1].PrintQuestion();
                    questions[choice - 1].InputAnswer();
                }
                else
                {
                    Console.Clear();
                    Console.WriteLine("Câu hỏi không hợp lệ. Nhấn Enter để nhập lại");
                    Console.ReadLine();
                }
            }


            Console.WriteLine($"Bạn hãy gửi lời mời tới: 231{questions[0].Answer}03{questions[1].Answer}{questions[2].Answer}@student.hcmus.edu.vn");

            Console.WriteLine("Nhập Enter để kết thúc!");
            Console.ReadLine();
        }

        static void PrintHeader()
        {
            Console.WriteLine("""
                Câu hỏi 1. Giải pseudo-code
                Câu hỏi 2. Giải pseudo-code
                Câu hỏi 3. Giải mã Morse
                """);
                
        }

        static List<Question> GetQuestions()
        {
            var list = new List<Question>
            {
                new Question(1, """
                    Câu 1: Cho pseudo-code sau:
                    global x = 1
                    func f(ref a, func_pointer g):
                        a = a + 1
                        call g(a)
                        print a, x
                    function g(reference b):
                        b += 2
                        x += b
                    main:
                        y = 3
                        call f(y, g)
                    print y, x

                    Câu trả lời là tổng các output mod 10
                    """),
                new Question(2, """
                    Câu 2: Cho pseudo-code sau:
                    arr = [5, 7, 9, 3]
                    p = address_of(arr[1])
                    x = *(p++)
                    y = *p + *++p
                    result = (x + y + *p) mod 10
                    print result

                    Câu trả lời là giá trị của result
                    """),
                new Question(3, """
                    Câu 3: Cho pseudo-code sau:
                    morse_table = { ".-":"A", "-...":"B", ... }
                    morse_input = ["---" , "-." , "."]

                    decoded = ""
                    for code in morse_input do
                        decoded = decoded + morse_table[code]

                    Hãy giải mã Morse bạn sẽ có câu trả lời
                    """)
            };

            return list;
        }
    }

    class Question
    {
        public int Id { get; set; }
        public string Text { get; set; }
        public string? Answer { get; set; }

        public Question(int id, string text) 
        {
            Id = id;
            Text = text;
            Answer = null;
        }

        public void PrintQuestion()
        {
            Console.WriteLine(Text);
        }

        public void InputAnswer()
        {
            Console.WriteLine("Nhập câu trả lời: ");
            string InputAnswer = Console.ReadLine();
            while (string.IsNullOrEmpty(InputAnswer))
            {
                Console.WriteLine("Bạn chưa nhập gì!");
                Console.WriteLine("Mời bạn vui lòng nhập lại: ");
                InputAnswer = Console.ReadLine();
            }
            Answer = InputAnswer;
        }

        public bool IsAnswered()
        {
            return Answer != null;
        }
    }   
}
