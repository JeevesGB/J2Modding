// FUN_009c3424 at 009c3424

int __thiscall FUN_009c3424(int param_1,int *param_2,undefined4 *param_3)

{
  int *piVar1;
  int iVar2;
  short *psVar3;
  int iVar4;
  undefined8 uVar5;
  undefined1 local_2c [36];
  int *local_8;
  
  iVar2 = FUN_0094cf2e(*(undefined4 *)(param_1 + 4));
  piVar1 = param_2;
  if (iVar2 == 0) {
    if ((((*(byte *)(param_1 + 8) & 1) == 0) ||
        (((psVar3 = (short *)FUN_0088f1f8(*(undefined4 *)(param_1 + 4)), psVar3 != (short *)0x0 &&
          (*psVar3 != 0)) || (*param_2 != 8)))) ||
       (iVar4 = FUN_0093b113(*(undefined4 *)(param_1 + 4),1,0,1), iVar4 == 0)) {
LAB_009c3535:
      iVar2 = 0;
    }
    else {
      iVar2 = FUN_00938ce7(*(undefined4 *)(param_1 + 4),&param_2);
      if ((-1 < iVar2) && (iVar2 = FUN_00938ce7(iVar4,&local_8), -1 < iVar2)) {
        if (param_2 != local_8) {
          return iVar2;
        }
        iVar2 = FUN_00938644(iVar4);
        goto LAB_009c34c4;
      }
    }
    *param_3 = 0;
  }
  else {
    uVar5 = FUN_009c3040(*param_2);
    if ((int)uVar5 == 3) {
      iVar2 = FUN_009c319e(0xffffffff);
    }
    else {
      if ((int)uVar5 == 4) {
        iVar2 = FUN_009c319e(1);
        *param_3 = 1;
        return iVar2;
      }
      if (((int)((ulonglong)uVar5 >> 0x20) == 0x43) && ((*(byte *)(piVar1 + 2) & 4) != 0))
      goto LAB_009c3535;
      param_2 = (int *)0x0;
      iVar2 = FUN_009c30d5(&param_2);
      if (iVar2 < 0) {
        return iVar2;
      }
      if (param_2 == (int *)0x0) {
        return iVar2;
      }
      FUN_0093798c(0,*piVar1,(short)piVar1[1],piVar1[2],(char)piVar1[3]);
      iVar2 = FUN_009425b1(param_2,local_2c);
    }
LAB_009c34c4:
    *param_3 = 1;
  }
  return iVar2;
}

