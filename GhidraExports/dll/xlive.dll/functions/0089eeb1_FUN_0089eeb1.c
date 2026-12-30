// FUN_0089eeb1 at 0089eeb1

undefined4 __fastcall FUN_0089eeb1(int param_1)

{
  int iVar1;
  uint *puVar2;
  int iVar3;
  undefined4 local_14;
  int local_10;
  uint local_c;
  undefined4 local_8;
  
  local_14 = 0x10040003;
  local_10 = param_1;
  iVar1 = FUN_0089ee6f();
  if (-1 < iVar1) {
    *(undefined4 *)(param_1 + 0x10) = 1;
    FUN_009532e9(*(undefined4 *)(param_1 + 0xc),1);
    local_8 = 0;
    iVar1 = FUN_00548659(0xfffe07d1,DAT_00a79abc[0x16],0,0,1,&local_14,&local_8,0,0);
    if ((iVar1 == 0x7a) &&
       (puVar2 = (uint *)FUN_00543191(local_8), param_1 = local_10, puVar2 != (uint *)0x0)) {
      iVar1 = FUN_00548659(0xfffe07d1,DAT_00a79abc[0x16],0,0,1,&local_14,&local_8,puVar2,0);
      if ((iVar1 == 0) && (local_c = 0, *puVar2 != 0)) {
        iVar1 = 0;
        do {
          iVar3 = puVar2[1] + iVar1;
          if (*(int *)(iVar3 + 0x10) == 0x10040003) {
            if (*(int *)(iVar3 + 0x20) != 0) {
              *(undefined4 *)(iVar3 + 0x20) = 3;
            }
            FUN_009532e9(*(undefined4 *)(local_10 + 0xc),*(int *)(iVar1 + 0x20 + puVar2[1]) != 0);
          }
          local_c = local_c + 1;
          iVar1 = iVar1 + 0x28;
        } while (local_c < *puVar2);
      }
      FUN_005431b5(puVar2);
      param_1 = local_10;
    }
    *(undefined4 *)(param_1 + 0x10) = 0;
  }
  (**(code **)(*DAT_00a79abc + 4))(9);
  return 0;
}

