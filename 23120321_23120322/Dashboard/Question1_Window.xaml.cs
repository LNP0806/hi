using Microsoft.UI.Xaml;
using Microsoft.UI.Xaml.Controls;
using Microsoft.UI.Xaml.Controls.Primitives;
using Microsoft.UI.Xaml.Data;
using Microsoft.UI.Xaml.Input;
using Microsoft.UI.Xaml.Media;
using Microsoft.UI.Xaml.Media.Imaging;
using Microsoft.UI.Xaml.Navigation;
using System;
using System.Collections.Generic;
using System.IO;
using System.Linq;
using System.Runtime.InteropServices.WindowsRuntime;
using Windows.Foundation;
using Windows.Foundation.Collections;

// To learn more about WinUI, the WinUI project structure,
// and more about our project templates, see: http://aka.ms/winui-project-info.

namespace Dashboard
{
    /// <summary>
    /// An empty window that can be used on its own or navigated to within a Frame.
    /// </summary>
    public sealed partial class Question1_Window : Window
    {
        private Question question1;
        public Question1_Window()
        {
            InitializeComponent();

            question1 = new Question
            {
                ImagePath = "ms-appx:///Assets/Image/net.png",
                Text = "Đâu là nền tảng chỉ chạy được trên Windows?",
                Answers = new[] { ".NET Core", ".NET Framework", ".NET 6" },
                Correct = 1
            };

            LoadQuestion();
        }

        private void LoadQuestion()
        {
            var q = question1;
            QuestionImage.Source = new BitmapImage(new Uri(q.ImagePath));
            QuestionText.Text = $"Câu hỏi: {q.Text}";

            AnswerPanel.Children.Clear();
            for (int i = 0; i < q.Answers.Length; i++)
            {
                var b = new Button
                {
                    Content = q.Answers[i],
                    //GroupName = "Answers",
                    Tag = i,
                    Width = 300,
                    Height = 50,
                    Margin = new Thickness(0, 5, 0, 5),
                    FontSize = 20,
                    HorizontalAlignment = HorizontalAlignment.Center,
                    Background = new SolidColorBrush(Windows.UI.Color.FromArgb(255, 255, 255, 255)),
                    Foreground = new SolidColorBrush(Windows.UI.Color.FromArgb(255, 0, 0, 0)),

                    CornerRadius = new CornerRadius(10)
                };


                b.PointerEntered += (s, e) =>
                {
                    b.Background = new SolidColorBrush(Windows.UI.Color.FromArgb(255, 0, 200, 0));
                    b.Foreground = new SolidColorBrush(Windows.UI.Color.FromArgb(255, 255, 255, 255));
                };

                b.PointerExited += (s, e) =>
                {
                    b.Background = new SolidColorBrush(Windows.UI.Color.FromArgb(255, 255, 255, 255));
                    b.Foreground = new SolidColorBrush(Windows.UI.Color.FromArgb(255, 0, 0, 0));
                };

                b.Click += answerButtonClicked;
                AnswerPanel.Children.Add(b);
            }
        }

        private void changeTitle(object sender, WindowActivatedEventArgs args)
        {
            Title = "Room 1";
        }

        private async void answerButtonClicked(object sender, RoutedEventArgs e)
        {
            var b = sender as Button;
            if (b == null) { return; }
            int selectedIndex = (int)b.Tag;

            var dialog = new ContentDialog()
            {
                XamlRoot = this.Content.XamlRoot,
                Title = "Xác nhận lựa chọn",
                Content = $"Bạn có chắc chọn {b.Content}",
                PrimaryButtonText = "Xác nhận",
                CloseButtonText = "Huỷ bỏ"
            };

            var result = await dialog.ShowAsync();

            if (result == ContentDialogResult.Primary)
            {
                if (selectedIndex == question1.Correct)
                {
                    var nextQuestion = new Question2_Window();
                    nextQuestion.Activate();
                    this.Close();
                }
                else
                {
                    var deadEnd = new DeadEnd_Window();
                    deadEnd.Activate();
                    this.Close();
                }
            }
        }
    }
    
}
