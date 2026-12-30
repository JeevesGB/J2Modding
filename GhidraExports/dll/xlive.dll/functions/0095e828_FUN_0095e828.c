// FUN_0095e828 at 0095e828

void __fastcall FUN_0095e828(undefined4 *param_1)

{
  uint uVar1;
  uint uVar2;
  int local_40;
  undefined1 local_3c [52];
  uint local_8;
  
  local_8 = DAT_00a647e0 ^ (uint)&stack0xfffffffc;
  if (((*(byte *)(param_1 + 1) & 0x20) == 0) && (uVar2 = 0, param_1[2] != 0)) {
    do {
      uVar1 = uVar2 + 1;
      FUN_00959d82(local_3c,L"Tab%u",uVar1);
      local_40 = 0;
      FUN_00939082(*param_1,local_3c,&local_40);
      if ((local_40 != 0) && (uVar2 != param_1[3])) {
        FUN_00942c3e(local_40,0);
      }
      uVar2 = uVar1;
    } while (uVar1 < (uint)param_1[2]);
  }
  FUN_0045228a();
  return;
}

