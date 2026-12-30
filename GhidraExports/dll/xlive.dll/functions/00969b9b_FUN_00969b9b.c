// FUN_00969b9b at 00969b9b

void __thiscall FUN_00969b9b(undefined4 param_1,int *param_2,undefined4 *param_3)

{
  undefined4 uVar1;
  undefined4 *puVar2;
  undefined4 uVar3;
  int iVar4;
  undefined1 local_40 [8];
  int local_38;
  int local_18;
  int local_14;
  undefined4 local_10;
  uint local_c;
  int local_8;
  
  puVar2 = param_3;
  iVar4 = *param_2;
  local_10 = param_1;
  do {
    local_18 = FUN_0094552b(iVar4);
    iVar4 = 0;
    if (local_18 == 0) {
      return;
    }
    FUN_0093e839(local_18,&local_8,&local_c);
    param_3 = (undefined4 *)0x0;
    if (local_c != 0) {
      do {
        uVar1 = puVar2[2];
        FUN_00961375(puVar2,&DAT_00404374,*(undefined4 *)(iVar4 + 0x10 + local_8));
        uVar3 = FUN_009691a1(*puVar2,&local_14);
        if (local_14 != -1) {
          FUN_00969502(param_2,local_8 + iVar4,uVar3);
        }
        FUN_0096938e(uVar1);
        param_3 = (undefined4 *)((int)param_3 + 1);
        iVar4 = iVar4 + 0x34;
      } while (param_3 < local_c);
    }
    FUN_0093e55d(local_18,local_40);
    iVar4 = local_38;
  } while (local_38 != 0);
  return;
}

