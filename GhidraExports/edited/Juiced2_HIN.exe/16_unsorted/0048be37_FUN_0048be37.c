// FUN_0048be37 at 0048be37

void __thiscall FUN_0048be37(void *this,int param_1)

{
  uint in_EAX;
  int *piVar1;
  void *this_00;
  
  piVar1 = FUN_00414bc8((int)this);
  if (*(uint *)(*piVar1 + 0xc) != in_EAX) {
    FUN_004900ec(this_00,*piVar1,in_EAX);
    FUN_0040e148(*(int *)(param_1 + 0x14));
  }
  return;
}

