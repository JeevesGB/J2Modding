// FUN_008845e4 at 008845e4

void __fastcall FUN_008845e4(int param_1)

{
  uint uVar1;
  undefined4 *puVar2;
  uint uVar3;
  undefined4 local_194 [100];
  
  uVar1 = *(uint *)(param_1 + 0x24);
  if (uVar1 != 0) {
    uVar3 = 0;
    if (uVar1 != 0) {
      puVar2 = (undefined4 *)(param_1 + 0x28);
      do {
        local_194[uVar3 * 2] = *puVar2;
        local_194[uVar3 * 2 + 1] = puVar2[1];
        uVar3 = uVar3 + 1;
        puVar2 = puVar2 + 0x10;
      } while (uVar3 < uVar1);
    }
    FUN_005482ea(*(undefined1 *)(DAT_00a7900c + 0x6b8),uVar1,local_194,2,&DAT_0043f728);
  }
  return;
}

