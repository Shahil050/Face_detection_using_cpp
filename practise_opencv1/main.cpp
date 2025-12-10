#include<opencv4/opencv2/imgcodecs.hpp>
#include<opencv4/opencv2/highgui.hpp>
#include<opencv4/opencv2/imgproc.hpp>
#include<opencv4/opencv2/objdetect.hpp>
#include<iostream>
#include<vector>
using namespace std;
using namespace cv;


//int main(int argc, char** argv)
//{
//    //create a new image which consists of
//    //3 channels
//    //image depth of 8 bits
//    //800 x 600 of resolution (800 wide and 600 high)
//    //each pixel initialized to the value of (100, 250, 30) for Blue, Green and Red planes respectively.
//    Mat image(600, 800, CV_8UC3, Scalar(100, 250, 30));
//
//    String windowName = "Window with Blank Image"; //Name of the window
//
//    namedWindow(windowName); // Create a window
//
//    imshow(windowName, image); // Show our image inside the created window.
//
//    waitKey(0); // Wait for any keystroke in the window
//
//    destroyWindow(windowName); //destroy the created window
//
//    return 0;
//}







int main(int argc, char* argv[])
{
    //open the video file for reading
    VideoCapture cap("/home/shahil/D_folder/photos/shorts/Facebook.mp4");

    // if not success, exit program
    if (cap.isOpened() == false)
    {
        cout << "Cannot open the video file" << endl;
        cin.get(); //wait for any key press
        return -1;
    }

    //Uncomment the following line if you want to start the video in the middle
    //cap.set(CAP_PROP_POS_MSEC, 300);

    //get the frames rate of the video
    double fps = cap.get(CAP_PROP_FPS);
    cout << "Frames per seconds : " << fps << endl;

    String window_name = "My First Video";

    namedWindow(window_name, WINDOW_NORMAL); //create a window

    while (true)
    {
        Mat frame;
        bool bSuccess = cap.read(frame); // read a new frame from video

        //Breaking the while loop at the end of the video
        if (bSuccess == false)
        {
            cout << "Found the end of the video" << endl;
            break;
        }

        //show the frame in the created window
        imshow(window_name, frame);

        //wait for for 10 ms until any key is pressed.
        //If the 'Esc' key is pressed, break the while loop.
        //If the any other key is pressed, continue the loop
        //If any key is not pressed withing 10 ms, continue the loop
        if (waitKey(20) == 27)
        {
            cout << "Esc key is pressed by user. Stoppig the video" << endl;
            break;
        }
    }

    return 0;

}