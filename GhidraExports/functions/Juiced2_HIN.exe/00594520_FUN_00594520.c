// FUN_00594520 at 00594520

void __thiscall FUN_00594520(void *this,undefined4 param_1)

{
  int *piVar1;
  code *pcVar2;
  int iVar3;
  undefined8 local_10;
  undefined8 local_8;
  
  if (*(int *)((int)this + 0x44) == 0) {
    local_10 = 0;
    local_8 = 0;
    iVar3 = XInputGetState(1,&local_10);
    if ((iVar3 == 0) && (1 < (uint)(*(int *)((int)this + 0x1c) - *(int *)((int)this + 0x18) >> 2)))
    {
      piVar1 = *(int **)(*(int *)((int)this + 0x18) + 4);
      pcVar2 = *(code **)(*piVar1 + 0x3c);
      piVar1[3] = 1;
      (*pcVar2)();
      *(undefined4 *)((int)this + 0x44) = 1;
    }
  }
  if (DAT_007a0b90 != 0) {
    FUN_00596ce0(this,param_1);
  }
  return;
}

