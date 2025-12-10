import cv2
print("Package imported")
print(1)

#img = cv2.imread("D:/coding/python/resources/photo1.jpg")
#cv2.imshow("Output",img)
#cv2.waitkey(0)

'''cap = cv2.VideoCapture("D:/coding/opencv projects/resources/video1.mp4")
while True:
    success, img = cap.read()
    cv2.imshow("video",img)
    if cv2.waitkey(1) & 0xFF ==ord('q'):
        break'''

cap = cv2.VideoCapture(0)
cap.set(3,640)
cap.set(4,480)

while True:
    success, img = cap.read()
    cv2.imshow("Video",img)
    if cv2.waitkey(5000) & 0xFF ==ord('q'):
        break
