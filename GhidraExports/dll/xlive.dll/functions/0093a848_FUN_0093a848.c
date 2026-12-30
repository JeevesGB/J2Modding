// FUN_0093a848 at 0093a848

int FUN_0093a848(undefined4 param_1,undefined4 param_2,int param_3,int param_4,int param_5)

{
  int iVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  short *psVar5;
  int local_8;
  
  iVar4 = 0;
  iVar2 = FUN_00937f8a(param_2,DAT_00ab6110);
  if (iVar2 == 0) {
    return 0;
  }
  if ((*(uint *)(iVar2 + 0x10) & 0x10) != 0) {
    FUN_00939051(param_2,&param_4);
    FUN_00939051(param_1,&param_1);
    return 0;
  }
  *(uint *)(iVar2 + 0x10) = *(uint *)(iVar2 + 0x10) | 0x10;
  if (param_3 == 0) {
    psVar5 = *(short **)(iVar2 + 0x1c);
  }
  else if (param_3 == 1) {
    psVar5 = *(short **)(iVar2 + 0x20);
  }
  else if (param_3 == 2) {
    psVar5 = *(short **)(iVar2 + 0x14);
  }
  else if (param_3 == 3) {
    psVar5 = *(short **)(iVar2 + 0x18);
  }
  else if (param_3 == 4) {
    psVar5 = *(short **)(iVar2 + 0x24);
  }
  else {
    if (param_3 != 5) goto LAB_0093a942;
    psVar5 = *(short **)(iVar2 + 0x28);
  }
  if ((psVar5 != (short *)0x0) && (*psVar5 != 0)) {
    local_8 = 0;
    FUN_00938ce7(param_2,&local_8);
    if (((local_8 != 0) &&
        ((iVar4 = FUN_0096a0e8(local_8,psVar5), iVar4 != 0 &&
         (iVar3 = FUN_0093eb98(param_1), iVar1 = param_5, iVar4 != iVar3)))) &&
       (((param_5 != 0 && (iVar3 = FUN_0095316b(iVar4), iVar3 == 0)) ||
        (((param_4 != 0 && (iVar3 = FUN_0095324e(iVar4), iVar3 == 0)) ||
         (iVar3 = FUN_00939f2c(iVar4,0), iVar3 != 0)))))) {
      iVar4 = FUN_0093a848(param_1,iVar4,param_3,param_4,iVar1);
    }
  }
LAB_0093a942:
  *(uint *)(iVar2 + 0x10) = *(uint *)(iVar2 + 0x10) & 0xffffffef;
  return iVar4;
}

