// FUN_0053ee50 at 0053ee50

void FUN_0053ee50(uint *param_1)

{
  uint *this;
  uint *in_EAX;
  
  if (in_EAX != param_1) {
    while (this = in_EAX + 2, this != param_1) {
      FUN_0053ef10(this,*this,in_EAX[3]);
      in_EAX = this;
    }
  }
  return;
}

