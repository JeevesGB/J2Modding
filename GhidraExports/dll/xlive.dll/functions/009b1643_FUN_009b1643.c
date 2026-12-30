// FUN_009b1643 at 009b1643

int __thiscall
FUN_009b1643(int param_1,int param_2,undefined4 param_3,undefined4 param_4,undefined4 param_5,
            undefined4 *param_6)

{
  int iVar1;
  undefined8 uVar2;
  int local_8;
  
  EnterCriticalSection((LPCRITICAL_SECTION)(param_1 + 0x60));
  uVar2 = FUN_009b12db(param_2);
  iVar1 = FUN_009b14ac(uVar2);
  if (iVar1 == 0) {
    param_2 = FUN_009b61e2(param_1,param_2,param_3,param_4,param_5,0,&local_8);
    if (-1 < param_2) {
      FUN_009b1455(uVar2,local_8 + 0x40);
      *(int *)(param_1 + 0xb8) = *(int *)(param_1 + 0xb8) + 1;
      InterlockedIncrement((LONG *)(local_8 + 4));
      *param_6 = *(undefined4 *)(local_8 + 0x10);
    }
  }
  else {
    param_2 = -0x7f85effc;
  }
  LeaveCriticalSection((LPCRITICAL_SECTION)(param_1 + 0x60));
  return param_2;
}

