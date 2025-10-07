using System;
using System.Collections.Generic;
using System.IO;
using System.Linq;
using System.Runtime.InteropServices.WindowsRuntime;
using Microsoft.UI.Xaml;
using Microsoft.UI.Xaml.Controls;
using Microsoft.UI.Xaml.Controls.Primitives;
using Microsoft.UI.Xaml.Data;
using Microsoft.UI.Xaml.Input;
using Microsoft.UI.Xaml.Media;
using Microsoft.UI.Xaml.Media.Imaging;
using Microsoft.UI.Xaml.Navigation;
using Windows.Foundation;
using Windows.Foundation.Collections;

// To learn more about WinUI, the WinUI project structure,
// and more about our project templates, see: http://aka.ms/winui-project-info.

namespace FirstWinUI
{
    /// <summary>
    /// An empty window that can be used on its own or navigated to within a Frame.
    /// </summary>
    public sealed partial class MainWindow : Window
    {
        public MainWindow()
        {
            InitializeComponent();
        }

        private void HamXuLyCuaToi(object sender, WindowActivatedEventArgs args)
        {
            Title = "App is ready";
        }

        private async void saluteButton_Click(object sender, RoutedEventArgs e)
        {
            var dialog = new ContentDialog()
            {
                XamlRoot = this.Content.XamlRoot,
                Title = "Xác nhận",
                Content = "Có lưu hay không?",
                PrimaryButtonText = "Lưu",
                SecondaryButtonText = "Không lưu",
                CloseButtonText = "Huỷ bỏ"
            };

            var result = await dialog.ShowAsync();

            if (result == ContentDialogResult.Primary)
            {
                var currentWindow = this;

                var newWindow = new DashboardWindow();
                newWindow.Activate();

                currentWindow.Close();
            }
        }
    }
}
