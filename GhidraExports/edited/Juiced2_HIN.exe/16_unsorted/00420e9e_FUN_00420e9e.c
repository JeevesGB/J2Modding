// FUN_00420e9e at 00420e9e

void __fastcall FUN_00420e9e(int param_1)

{
  undefined4 *puVar1;
  undefined4 *puVar2;
  int iVar3;
  int local_1c;
  
  puVar1 = (undefined4 *)(param_1 + 0x11c);
  puVar2 = (undefined4 *)(param_1 + 0x6c4);
  iVar3 = 8;
  do {
    puVar2[-2] = 0;
    puVar2[-1] = 0;
    *puVar2 = 0;
    puVar2[0x1e] = 0;
    puVar2[0x1f] = 0;
    puVar2[0x20] = 0;
    puVar1[-2] = 0;
    puVar1[-1] = 0;
    *puVar1 = 0;
    puVar1[0xb6] = 0;
    puVar1[0xb7] = 0;
    puVar1[0xb8] = 0;
    puVar1 = puVar1 + 0x17;
    puVar2 = puVar2 + 4;
    iVar3 = iVar3 + -1;
  } while (iVar3 != 0);
  local_1c = 0;
  if (0 < *(int *)(DAT_007992a4 + 4)) {
    do {
      FUN_0065f7d0();
      iVar3 = DAT_007992a4;
      FUN_0065f940();
      local_1c = local_1c + 1;
    } while (local_1c < *(int *)(iVar3 + 4));
  }
  return;
}

