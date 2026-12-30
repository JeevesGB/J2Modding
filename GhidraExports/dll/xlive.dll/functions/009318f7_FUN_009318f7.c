// FUN_009318f7 at 009318f7

void FUN_009318f7(int param_1,int param_2,uint param_3)

{
  uint uVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  undefined1 *puVar5;
  
  iVar2 = param_1;
  uVar1 = *(uint *)(param_1 + 0x58);
  if ((uVar1 & 1) == 0) {
LAB_00931929:
    FUN_0092cd9b(param_1,&DAT_004365b0);
LAB_00931934:
    *(uint *)(param_1 + 0x58) = *(uint *)(param_1 + 0x58) | 2;
    if (param_3 % 3 != 0) {
      if (*(char *)(param_1 + 0x116) != '\x03') goto LAB_00931912;
      FUN_0092cd9b(param_1,&DAT_004365b0);
    }
    iVar3 = (int)param_3 / 3;
    iVar4 = FUN_00930c59(param_1,iVar3 * 3);
    *(int *)(param_1 + 0x104) = iVar4;
    if (iVar4 == 0) {
      FUN_0092cd9b(param_1,&DAT_004365b0);
    }
    *(uint *)(param_1 + 0x5c) = *(uint *)(param_1 + 0x5c) | 0x1000;
    if (0 < iVar3) {
      puVar5 = (undefined1 *)(iVar4 + 2);
      param_1 = iVar3;
      do {
        FUN_00930d2d(iVar2,&param_3,3);
        puVar5[-2] = (undefined1)param_3;
        puVar5[-1] = param_3._1_1_;
        *puVar5 = param_3._2_1_;
        puVar5 = puVar5 + 3;
        param_1 = param_1 + -1;
      } while (param_1 != 0);
    }
    FUN_00931684(iVar2,0);
    *(short *)(iVar2 + 0x108) = (short)iVar3;
    FUN_00935cc9(iVar2,param_2,iVar4,iVar3);
    if ((((*(char *)(iVar2 + 0x116) == '\x03') && (param_2 != 0)) &&
        ((*(byte *)(param_2 + 8) & 0x10) != 0)) &&
       (*(ushort *)(iVar2 + 0x108) < *(ushort *)(iVar2 + 0x10a))) {
      FUN_0092cdbc(iVar2,&DAT_004365b0);
      *(ushort *)(iVar2 + 0x10a) = *(ushort *)(iVar2 + 0x108);
    }
  }
  else {
    if ((uVar1 & 4) == 0) {
      if ((uVar1 & 2) != 0) goto LAB_00931929;
      goto LAB_00931934;
    }
LAB_00931912:
    FUN_0092cdbc(param_1,&DAT_004365b0);
    FUN_00931684(param_1,param_3);
  }
  return;
}

