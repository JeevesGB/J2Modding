// FUN_008faddb at 008faddb

void __thiscall FUN_008faddb(int *param_1,int *param_2,int *param_3,undefined4 param_4)

{
  int *piVar1;
  int iVar2;
  byte *pbVar3;
  undefined4 uVar4;
  
  piVar1 = param_3;
  iVar2 = *(int *)(*param_3 + 0x10);
  if (((char)iVar2 == '\x7f') || (iVar2 == param_1[0x2d])) {
    *(int *)(*param_3 + 0xc) = iVar2;
    FUN_008f798c(param_2,param_3,param_4);
    return;
  }
  if (3 < ((byte)param_3[2] & 7)) {
    if (iVar2 == -1) {
      pbVar3 = (byte *)0x0;
      uVar4 = 0;
LAB_008fae15:
      FUN_008f7eef(param_2,piVar1,pbVar3,uVar4);
      return;
    }
    pbVar3 = (byte *)FUN_008f6c69(iVar2,&param_3);
    if (((pbVar3 != (byte *)0x0) && (pbVar3[2] != 1)) &&
       ((param_2 == param_3 ||
        ((param_3 == (int *)0x2 && (iVar2 = FUN_008f7031(pbVar3), iVar2 != 0)))))) {
      uVar4 = param_4;
      if (5 < pbVar3[2]) goto LAB_008fae15;
      if (((*pbVar3 & 4) == 0) || (5 < (uint)param_1[0x112])) {
        FUN_008fa60b(param_2,pbVar3,piVar1);
        return;
      }
    }
  }
  (**(code **)(*param_1 + 0x4c))(piVar1,0);
  return;
}

