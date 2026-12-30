// FUN_008bbe5c at 008bbe5c

void __thiscall FUN_008bbe5c(int param_1,int param_2)

{
  undefined1 *puVar1;
  int iVar2;
  undefined4 uVar3;
  undefined1 local_88 [128];
  uint local_8;
  
  local_8 = DAT_00a647e0 ^ (uint)&stack0xfffffffc;
  if (param_2 == 0) {
    uVar3 = 0x23;
LAB_008bbe83:
    puVar1 = (undefined1 *)FUN_00939ea7(*(undefined4 *)(DAT_00a7b354 + 0x6c),uVar3);
  }
  else {
    if (param_2 == 1) {
      uVar3 = 0x16;
      goto LAB_008bbe83;
    }
    uVar3 = FUN_00939ea7(*(undefined4 *)(DAT_00a7b354 + 0x6c),0xd);
    FUN_00547c82(local_88,0x40,uVar3,param_2);
    puVar1 = local_88;
  }
  FUN_00883e75(*(undefined4 *)(param_1 + 0x10),puVar1);
  iVar2 = FUN_0095324e(*(undefined4 *)(param_1 + 0x10));
  if (param_2 == 0) {
    if (iVar2 == 0) goto LAB_008bbee8;
  }
  else if (iVar2 != 0) goto LAB_008bbee8;
  FUN_00557018(*(undefined4 *)(param_1 + 0x10),param_2 != 0);
LAB_008bbee8:
  FUN_0045228a();
  return;
}

