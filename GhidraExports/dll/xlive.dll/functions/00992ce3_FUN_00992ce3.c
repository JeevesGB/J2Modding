// FUN_00992ce3 at 00992ce3

void FUN_00992ce3(undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4,
                 undefined4 param_5,undefined4 param_6,undefined4 param_7,undefined4 *param_8,
                 uint param_9)

{
  int iVar1;
  uint uVar2;
  undefined4 local_72c;
  undefined4 uStack_728;
  undefined4 *local_724;
  undefined4 local_720;
  undefined4 local_71c;
  uint local_718;
  uint local_714 [2];
  undefined1 local_70c [512];
  undefined2 local_50c;
  undefined1 local_50a [1282];
  uint local_8;
  
  local_8 = DAT_00a647e0 ^ (uint)&stack0xfffffffc;
  local_71c = param_3;
  local_720 = param_7;
  local_724 = param_8;
  memset(local_714,0,0x70a);
  local_72c = 0;
  uStack_728 = 0;
  local_714[0] = param_9 | 4;
  local_50c = 0x50;
  local_714[1] = 0;
  local_718 = FUN_00998156(param_2,local_71c,param_4,param_5,param_6,local_70c,0x200,local_50a,0x400
                           ,&local_50c);
  if ((int)local_718 < 0) goto LAB_00992e32;
  iVar1 = FUN_00547355();
  local_71c = 0;
  if (iVar1 == 0) {
    local_71c = FUN_005453ee(1);
  }
  uVar2 = FUN_00976d39(local_714,0,0,*param_8,local_720,8,&local_72c,0);
  if (iVar1 == 0) {
    FUN_005453ee(local_71c);
  }
  if (uVar2 == 0) {
LAB_00992e10:
    if ((int)local_718 < 0) goto LAB_00992e18;
  }
  else {
    local_718 = Ordinal_1082(0);
    if (-1 < (int)local_718) {
      local_718 = uVar2;
      if (0 < (int)uVar2) {
        local_718 = uVar2 & 0xffff | 0x80070000;
      }
      goto LAB_00992e10;
    }
LAB_00992e18:
    if (local_718 != 0x8007007a) goto LAB_00992e32;
  }
  *local_724 = local_72c;
LAB_00992e32:
  FUN_0045228a();
  return;
}

