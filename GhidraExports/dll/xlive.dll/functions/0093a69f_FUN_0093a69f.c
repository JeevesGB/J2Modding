// FUN_0093a69f at 0093a69f

int FUN_0093a69f(int param_1,uint param_2)

{
  int iVar1;
  int *piVar2;
  int iVar3;
  uint extraout_ECX;
  byte bVar4;
  uint uVar5;
  bool bVar6;
  undefined1 local_2c [8];
  int local_24;
  int *local_c;
  int local_8;
  
  uVar5 = param_2;
  bVar4 = (byte)param_2;
  if ((3 < bVar4) && (bVar4 != 0xff)) {
    return -0x7ff8ffa9;
  }
  iVar1 = 0;
  if (((param_1 != 0) && (iVar1 = FUN_0093eb98(param_1), iVar1 != 0)) && (bVar4 != 0xff)) {
    do {
      piVar2 = (int *)FUN_009384f5(0);
      if ((*piVar2 == iVar1) && (extraout_ECX != (uVar5 & 0xff))) {
        return -0x7ff8ffa9;
      }
    } while (extraout_ECX == 0xffffffff);
  }
  if (bVar4 < 4) {
    if (iVar1 == 0) goto LAB_0093a769;
    DAT_00a6a0e0 = 0;
    DAT_00ab62c0 = 0;
    if (DAT_00ab6308 != 0) {
      FUN_00938644(0);
    }
  }
  else {
    if (iVar1 == 0) goto LAB_0093a769;
    DAT_00a6a0e0 = 1;
    DAT_00ab62c4 = 0;
    iVar3 = FUN_00938621(0);
    if (iVar3 != 0) {
      FUN_0093a69f(0,0);
    }
  }
  iVar3 = FUN_0093865a(iVar1,&param_1);
  if (iVar3 < 0) {
    return iVar3;
  }
  if (param_1 == 0) {
    return -0x7fcfffec;
  }
LAB_0093a769:
  local_8 = FUN_00938621(uVar5);
  if (local_8 != 0) {
    FUN_0093790f(iVar1,uVar5);
    FUN_009424db(local_8,local_2c);
    uVar5 = param_2;
  }
  local_c = (int *)FUN_009384f5(uVar5);
  *local_c = iVar1;
  if (iVar1 != 0) {
    bVar6 = false;
    if (DAT_00ab6260 != 0) {
      iVar3 = FUN_0093eb31(iVar1,DAT_00ab6260);
      if (iVar3 == 0) {
        iVar3 = FUN_0093eb31(iVar1,DAT_00ab6144);
        if (((iVar3 != 0) && (FUN_00938ce7(iVar1,&param_1), param_1 != 0)) &&
           (iVar3 = FUN_0093eb31(param_1,DAT_00ab6264), iVar3 != 0)) {
          bVar6 = true;
        }
      }
      else {
        FUN_0093e5b3(iVar3,&param_1);
        if (param_1 != 0) {
          bVar6 = ((byte)*(undefined4 *)(param_1 + 0x28) & 4) == 4;
        }
      }
    }
    FUN_0094ce8f(iVar1,bVar6);
    FUN_0093793c(local_8,param_2);
    FUN_009424db(iVar1,local_2c);
    if (local_24 == 0) {
      *local_c = 0;
      return -0x7fffbffb;
    }
  }
  return 0;
}

