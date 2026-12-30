// FUN_00959fff at 00959fff

undefined4 __thiscall FUN_00959fff(undefined4 *param_1,int param_2)

{
  undefined4 *puVar1;
  undefined4 uVar2;
  int iVar3;
  undefined1 local_c4 [64];
  undefined1 local_84 [64];
  undefined1 local_44 [36];
  uint local_20;
  undefined4 *local_1c;
  int local_18;
  undefined4 local_14;
  undefined4 local_10;
  undefined4 local_c;
  int local_8;
  
  local_14 = 0;
  local_10 = 0;
  local_c = 0;
  uVar2 = **(undefined4 **)(param_2 + 0x10);
  local_8 = 0;
  if (0 < DAT_00ab8148) {
    param_2 = 0;
    local_18 = DAT_00ab8148;
    local_1c = param_1;
    do {
      puVar1 = (undefined4 *)(DAT_00ab8144 + param_2);
      iVar3 = FUN_0093915f(*local_1c,*puVar1);
      if ((iVar3 != 0) && (puVar1[1] != 0)) {
        if (local_8 == 0) {
          FUN_009206ad(uVar2,&local_14,&local_10,&local_c);
          FUN_00920067(uVar2,local_84);
          FUN_009202fc(uVar2,local_c4);
          local_8 = 1;
        }
        FUN_0092043c(uVar2,puVar1[2]);
        FUN_0092041d(uVar2,puVar1[3]);
        FUN_0092045e(uVar2,puVar1[4]);
        FUN_009202be(uVar2,puVar1 + 5);
        FUN_009202dd(uVar2,puVar1 + 0x15);
        FUN_004ffde3(uVar2,puVar1[0x26],puVar1[0x27]);
        local_20 = local_20 | 1;
        FUN_009424db(*puVar1,local_44);
        puVar1[1] = 0;
      }
      param_2 = param_2 + 0xa8;
      local_18 = local_18 + -1;
    } while (local_18 != 0);
    if (local_8 != 0) {
      FUN_0092043c(uVar2,local_14);
      FUN_0092041d(uVar2,local_10);
      FUN_0092045e(uVar2,local_c);
      FUN_009202be(uVar2,local_84);
      FUN_009202dd(uVar2,local_c4);
    }
  }
  return 0;
}

