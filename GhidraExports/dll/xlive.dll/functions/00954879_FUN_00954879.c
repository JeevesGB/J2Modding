// FUN_00954879 at 00954879

int __fastcall FUN_00954879(undefined4 *param_1)

{
  short *psVar1;
  int iVar2;
  int iVar3;
  undefined4 uVar4;
  int iVar5;
  undefined1 local_40 [4];
  undefined4 local_3c;
  undefined4 local_18;
  undefined4 local_14;
  undefined4 local_10;
  int local_c;
  int local_8;
  
  FUN_0095484c();
  local_10 = FUN_009530ee(*param_1);
  local_8 = 0;
  iVar2 = FUN_00939c2b(*param_1);
  psVar1 = (short *)param_1[2];
  iVar5 = -0x7fcfffdb;
  if (((psVar1 == (short *)0x0) || (*psVar1 == 0)) ||
     (iVar3 = FUN_0093c194(psVar1,local_10,&local_8,iVar2 != 0), iVar3 != -0x7fcfffdb)) {
    if (local_8 == 0) {
      if (((short *)param_1[2] != (short *)0x0) && (*(short *)param_1[2] != 0)) {
        local_18 = 0;
        FUN_00939051(*param_1,&local_18);
      }
      local_c = FUN_0093eb98(*param_1);
      while (local_c != 0) {
        uVar4 = FUN_0093e68b(local_c);
        iVar5 = FUN_0093e55d(uVar4,local_40);
        if (iVar5 < 0) {
          return iVar5;
        }
        iVar5 = FUN_0093c194(local_3c,local_10,&local_8,iVar2 != 0);
        if (iVar5 == -0x7fcfffdb) {
          return -0x7fcfffdb;
        }
        if (local_8 != 0) goto LAB_00954963;
        FUN_0093e61e(local_c,&local_c);
      }
      if (local_8 == 0) {
        local_18 = 0;
        FUN_00939051(*param_1,&local_18);
        return -0x7fcfffda;
      }
    }
LAB_00954963:
    local_14 = 0;
    FUN_00938d27(*param_1,&local_14);
    FUN_00938bf4(1);
    iVar5 = FUN_00938e27(*param_1,local_8,0,local_14);
    FUN_00938bf4(0);
    if (-1 < iVar5) {
      param_1[4] = param_1[4] | 4;
      iVar5 = FUN_0093b790(local_8,0);
    }
  }
  return iVar5;
}

