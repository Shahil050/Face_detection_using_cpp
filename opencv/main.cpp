/////////////       HEADERFILE SECTION         /////////////


#include<opencv4/opencv2/imgcodecs.hpp>
#include<opencv4/opencv2/highgui.hpp>
#include<opencv4/opencv2/imgproc.hpp>
#include<opencv4/opencv2/objdetect.hpp>
#include<iostream>
#include<vector>
using namespace std;
using namespace cv;








///////////////////     IMAGES  UPLOAD       ///////////////////

int main(){
    string path = "/home/shahil/D_folder/coding/opencv_projects/opencvin4hr1/Resources/test.png";
    Mat img=imread(path);
    imshow("Image", img);
    waitKey(0);
    return 0;
}










///////////// VIDEO IMPORT ////////////////////////

//int main() {
//
//    string path = "/home/shahil/D_folder/coding/opencv_projects/opencvin4hr1/Resources/test_video.mp4";
//    VideoCapture cap(path);
////    VideoCapture cap(path, cv::CAP_ANY);
//
//    //cap.set(cv::CAP_PROP_BACKEND, cv::CAP_BACKEND_FFMPEG);
////    namedWindow("Image", cv::WINDOW_NORMAL);
//
////    cv::VideoCapture::set(cv::CAP_PROP_BACKEND, cv::CAP_BACKEND_GSTREAMER);
//
////    if (!cap.isOpened()) {
////        cout << "Error: Cannot open video." << endl;
////        return 1;
////    }
////    cout << "Video opened successfully." << endl;
//
//    Mat img;
//    while (true) {
//        cap.read(img);
//        if(img.empty()){
//            cout<<"End of video."<<endl;
//            break;
//        }
//        if(img.cols<=0|| img.rows<=0){
//            cout<<"Invalid image dimension!"<<endl;
//            break;
//        }
//        //cv::resize(img, img, cv::Size(800, 600)); // Resize to a reasonable size
//
//        imshow("Image", img);
//        waitKey(20);
//    }
//    return 0;
//}





//////////      WEB CAM     ////////

//int main(){
//    VideoCapture video(0);
//    Mat img;
//    while(true){
//        video.read(img);
////        img = video.imread(img);
//        imshow("frame",img);
//        waitKey(1);
//
//    }
//    return 0;
//}




////////// FACE DETECTION      ///////////////////

//int main(){
//    VideoCapture video(0);
//    CascadeClassifier facedetect;
//    Mat img;
//
//
//    facedetect.load("/home/shahil/D_folder/coding/opencv_projects/opencvin4hr1/Resources/haarcascade_frontalface_default.xml");
//
//
//
//    while(true){
//
//        video.read(img);
//
//        vector<Rect> faces;
//
//        facedetect.detectMultiScale(img, faces, 1.3, 3,5);
//        cout<<faces.size()<<endl;
//
//        for(int i=0;i<faces.size();i++) {
//
//            rectangle(img, faces[i].tl(), faces[i].br(),Scalar(50,50,255),3);
//            putText(img, to_string(faces.size()),Point(10,40),FONT_HERSHEY_DUPLEX,1,Scalar(255,255,255),1);
//        }
////       img = video.imread(img);
//        imshow("frame",img);
//        waitKey(1);
//
//    }
//
//
//    return 0;
//}
//

