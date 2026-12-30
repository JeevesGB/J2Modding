// FUN_008b8a4a at 008b8a4a

void FUN_008b8a4a(undefined4 param_1)

{
  int iVar1;
  undefined4 *puVar2;
  undefined4 extraout_var;
  undefined4 uVar3;
  undefined4 local_24;
  uint local_20;
  uint local_1c;
  undefined4 local_18;
  undefined4 uStack_14;
  undefined4 uStack_10;
  undefined4 uStack_c;
  uint local_8;
  
  local_8 = DAT_00a647e0 ^ (uint)&stack0xfffffffc;
  local_24 = param_1;
  local_20 = 0;
  iVar1 = FUN_00976b5a(param_1,&local_20);
  uVar3 = extraout_var;
  if ((-1 < iVar1) && (local_1c = 0, local_20 != 0)) {
    do {
      if (iVar1 < 0) break;
      iVar1 = FUN_009cfd8a(local_24,local_1c,&DAT_0044cc74,&local_18);
      if (-1 < iVar1) {
        puVar2 = (undefined4 *)FUN_00543191(4);
        if (puVar2 == (undefined4 *)0x0) {
          puVar2 = (undefined4 *)0x0;
        }
        else {
          *puVar2 = 1;
        }
        if (puVar2 == (undefined4 *)0x0) {
          iVar1 = -0x7ff8fff2;
        }
        else {
          iVar1 = FUN_009cb0f1(local_18,uStack_14,uStack_10,uStack_c,puVar2);
          if (-1 < iVar1) {
            puVar2 = (undefined4 *)0x0;
          }
        }
        FUN_005431b5(puVar2);
      }
      local_1c = local_1c + 1;
    } while (local_1c < local_20);
  }
  local_24 = 0;
  FUN_008b88f6(&local_24);
  FUN_0045228a(uVar3);
  return;
}

