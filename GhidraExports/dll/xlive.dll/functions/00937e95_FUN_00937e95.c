// FUN_00937e95 at 00937e95

int __thiscall FUN_00937e95(int param_1,uint param_2)

{
  int iVar1;
  
  if (((*(int *)(param_1 + 0x10) != 0) && (((*(uint *)(param_1 + 0x14) ^ param_2) & 0xe) != 0)) &&
     (iVar1 = FUN_00937df9(*(undefined4 *)(param_1 + 0xc),*(undefined4 *)(param_1 + 8),param_2),
     iVar1 < 0)) {
    return iVar1;
  }
  *(uint *)(param_1 + 0x14) = param_2;
  return 0;
}

