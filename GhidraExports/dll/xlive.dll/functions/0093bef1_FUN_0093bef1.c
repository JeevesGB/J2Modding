// FUN_0093bef1 at 0093bef1

int FUN_0093bef1(int param_1,undefined4 param_2,int param_3)

{
  undefined4 uVar1;
  int iVar2;
  int iVar3;
  undefined1 local_1c [8];
  int local_14;
  int local_8;
  
  if (param_3 != 0) {
    DAT_00ab62d4 = DAT_00ab62d4 + 1;
  }
  uVar1 = FUN_0093eb98(param_1);
  FUN_00937969(&local_8);
  iVar2 = FUN_009424db(uVar1,local_1c);
  if (-1 < iVar2) {
    if (local_8 == 0) {
      if (local_14 == 0) {
        param_1 = 0;
        FUN_00938d27(uVar1,&param_1);
        if (param_1 != 0) {
          do {
            iVar3 = FUN_0093bef1(param_1,param_2,param_3);
            if (iVar3 == 0) break;
            FUN_00938da7(param_1,&param_1);
          } while (param_1 != 0);
          if (param_1 != 0) goto LAB_0093bf85;
        }
      }
      iVar2 = -0x7fffbffb;
    }
    else {
      iVar2 = FUN_0093a69f(uVar1,param_2);
    }
  }
LAB_0093bf85:
  if (param_3 != 0) {
    DAT_00ab62d4 = DAT_00ab62d4 + -1;
  }
  return iVar2;
}

