// FUN_009b16e8 at 009b16e8

int __thiscall
FUN_009b16e8(int param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4,
            undefined4 *param_5)

{
  undefined2 uVar1;
  undefined4 uVar2;
  int iVar3;
  int iVar4;
  undefined4 local_14;
  undefined2 local_10;
  LPCRITICAL_SECTION local_c;
  int local_8;
  
  local_c = (LPCRITICAL_SECTION)(param_1 + 0x60);
  EnterCriticalSection(local_c);
  iVar4 = *(int *)(param_1 + 0x90);
  uVar2 = *(undefined4 *)(iVar4 + 0x14);
  uVar1 = *(undefined2 *)(iVar4 + 0x12);
  local_14 = uVar2;
  local_10 = uVar1;
  iVar3 = FUN_009b14ac(uVar2,uVar1);
  if (iVar3 == 0) {
    iVar4 = FUN_009b61e2(param_1,&local_14,param_2,param_3,param_4,iVar4,&local_8);
    if (-1 < iVar4) {
      FUN_009b1455(uVar2,uVar1,local_8 + 0x40);
      *(int *)(param_1 + 0xb8) = *(int *)(param_1 + 0xb8) + 1;
      InterlockedIncrement((LONG *)(local_8 + 4));
      *param_5 = *(undefined4 *)(local_8 + 0x10);
    }
  }
  else {
    iVar4 = -0x7f85effc;
  }
  LeaveCriticalSection(local_c);
  return iVar4;
}

