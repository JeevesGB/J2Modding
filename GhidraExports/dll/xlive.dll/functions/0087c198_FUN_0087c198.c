// FUN_0087c198 at 0087c198

void __fastcall FUN_0087c198(int param_1)

{
  uint uVar1;
  undefined4 *puVar2;
  uint uVar3;
  undefined4 local_324 [200];
  
  uVar1 = *(uint *)(param_1 + 0xb908);
  uVar3 = 0;
  if (uVar1 != 0) {
    puVar2 = (undefined4 *)(param_1 + 0x5c);
    do {
      local_324[uVar3 * 2] = *puVar2;
      local_324[uVar3 * 2 + 1] = puVar2[1];
      uVar3 = uVar3 + 1;
      puVar2 = puVar2 + 0x31;
    } while (uVar3 < uVar1);
    if (uVar1 != 0) {
      FUN_009801f2(*(undefined1 *)(DAT_00a7900c + 0x6b8),uVar1,local_324);
    }
  }
  return;
}

