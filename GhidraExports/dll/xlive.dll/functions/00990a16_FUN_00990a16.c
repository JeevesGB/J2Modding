// FUN_00990a16 at 00990a16

int __thiscall FUN_00990a16(int param_1,int param_2)

{
  int iVar1;
  longlong lVar2;
  undefined4 uVar3;
  int iVar4;
  int iVar5;
  
  iVar5 = 0;
  if ((*(uint *)(param_1 + 0x58) & 8) == 0) {
    param_2 = -0x7feaadfc;
    iVar4 = param_2;
  }
  else {
    lVar2 = (ulonglong)(uint)(*(int *)(param_2 + 4) * 2) * 8;
    iVar5 = FUN_00543191(-(uint)((int)((ulonglong)lVar2 >> 0x20) != 0) | (uint)lVar2);
    if (iVar5 == 0) {
      param_2 = -0x7ff8fff2;
      iVar4 = param_2;
    }
    else {
      iVar1 = iVar5 + *(int *)(param_2 + 4) * 8;
      uVar3 = FUN_0098f1cb();
      uVar3 = FUN_0098f1a6(*(undefined4 *)(param_1 + 0x74),uVar3);
      iVar4 = FUN_0099c82a(uVar3,*(undefined4 *)(param_2 + 4),*(undefined4 *)(param_2 + 8),iVar5,
                           iVar1);
      if (-1 < iVar4) {
        FUN_0098f98e(*(undefined4 *)(param_2 + 4),iVar5,iVar1,param_1 + 0xe0,param_1 + 0xe8);
        *(undefined4 *)(param_1 + 0xd8) = uVar3;
        if (((*(uint *)(param_1 + 0x58) & 1) != 0) && ((*(uint *)(param_1 + 0x58) & 8) != 0)) {
          *(undefined1 *)(param_1 + 0x80) = 1;
        }
      }
    }
  }
  param_2 = iVar4;
  FUN_005431b5(iVar5);
  return param_2;
}

