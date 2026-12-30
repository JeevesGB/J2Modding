// FUN_004943be at 004943be

void __thiscall FUN_004943be(uint3 param_1,int param_2)

{
  int in_EAX;
  undefined4 uStack_8;
  
  uStack_8 = (uint)param_1;
  for (; in_EAX != 0; in_EAX = in_EAX + -1) {
    (**(code **)(**(int **)(param_2 + 4) + 0x20))((int)&uStack_8 + 3,1);
  }
  return;
}

