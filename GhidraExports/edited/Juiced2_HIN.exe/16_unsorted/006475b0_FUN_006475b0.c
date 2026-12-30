// FUN_006475b0 at 006475b0

void FUN_006475b0(undefined4 *param_1)

{
  int in_EAX;
  void *this;
  
  if (1 < (in_EAX - (int)param_1) / 0xb0) {
    this = (void *)(in_EAX + -0xb0);
    do {
      FUN_00644840();
      FUN_00647530(this,param_1);
      this = (void *)((int)this + -0xb0);
    } while (1 < ((int)this + (0xb0 - (int)param_1)) / 0xb0);
  }
  return;
}

