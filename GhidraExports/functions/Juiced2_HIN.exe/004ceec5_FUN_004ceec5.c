// FUN_004ceec5 at 004ceec5

void __thiscall FUN_004ceec5(void *this,int param_1,float param_2)

{
  int iVar1;
  int in_EAX;
  
  if (param_1 != 0) {
    iVar1 = *(int *)(param_1 + 0x1a8);
    *(undefined4 *)(iVar1 + 0x1088) = 0;
    *(undefined4 *)(iVar1 + 0x108c) = 0x3f800000;
    FUN_00650410(this,1);
    FUN_00667460(*(void **)(*(int *)(*(int *)(in_EAX + 8) + 8) + 0x30),param_2);
    FUN_00467181(*(int *)(DAT_007a08e8 + 0x88),param_2);
    FUN_004ceceb();
    if (*(int *)(in_EAX + 0x20) != 0) {
      FUN_004cee56();
    }
  }
  return;
}

