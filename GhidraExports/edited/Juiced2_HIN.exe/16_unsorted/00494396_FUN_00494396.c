// FUN_00494396 at 00494396

void __thiscall FUN_00494396(uint3 param_1,int param_2)

{
  int in_EAX;
  undefined4 uStack_8;
  
  uStack_8 = (uint)param_1;
  for (; in_EAX != 0; in_EAX = in_EAX + -1) {
    (**(code **)(**(int **)(param_2 + 4) + 0x14))((int)&uStack_8 + 3,1);
  }
  return;
}

