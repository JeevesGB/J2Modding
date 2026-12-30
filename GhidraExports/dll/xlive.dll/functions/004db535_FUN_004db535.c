// FUN_004db535 at 004db535

int __thiscall
FUN_004db535(int param_1,uint param_2,undefined4 param_3,byte param_4,undefined4 param_5)

{
  longlong lVar1;
  int iVar2;
  int iVar3;
  
  iVar2 = FUN_004db44d(param_2,param_3,param_5);
  if (iVar2 == 0) {
    *(byte *)(param_1 + 0x2c) = param_4;
    *(int *)(param_1 + 0x30) = (int)((ulonglong)param_2 / (ulonglong)param_4);
    lVar1 = ((ulonglong)param_2 / (ulonglong)param_4) * 4;
    iVar3 = FUN_00543191(-(uint)((int)((ulonglong)lVar1 >> 0x20) != 0) | (uint)lVar1);
    *(int *)(param_1 + 0x28) = iVar3;
    if (iVar3 == 0) {
      iVar2 = -0x7ff8fff2;
    }
  }
  return iVar2;
}

