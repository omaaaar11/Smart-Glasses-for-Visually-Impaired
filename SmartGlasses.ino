const int trigPin = 9;
const int echoPin = 8;
const int buzzerPin = 10; // طرف البيزر الموصل بـ Pin 10

long duration;
int distance;

void setup() {
  pinMode(trigPin, OUTPUT);
  pinMode(echoPin, INPUT);
  pinMode(buzzerPin, OUTPUT);
  Serial.begin(9600); // بدء الشاشة التسلسلية لمراقبة المسافة
}

void loop() {
  // إرسال موجة إطلاق من الـ Trig
  digitalWrite(trigPin, LOW);
  delayMicroseconds(2);
  digitalWrite(trigPin, HIGH);
  delayMicroseconds(10);
  digitalWrite(trigPin, LOW);

  // قراءة الوقت المستغرق لعودة الصدى
  duration = pulseIn(echoPin, HIGH);

  // حساب المسافة بالسنتيمتر
  distance = duration * 0.034 / 2;

  // طباعة المسافة على الشاشة
  Serial.print("Distance: ");
  Serial.print(distance);
  Serial.println(" cm");

  // التحقق من المسافة لإطلاق الإنذار
  if (distance > 0 && distance < 20) {
    tone(buzzerPin, 1000); // تشغيل البيزر بتردد 1000 هرتز (صوت عالي وواضح)
  } else {
    noTone(buzzerPin); // إيقاف الصوت إذا كانت المسافة أبعد من 20 سم
  }

  delay(100);
}
