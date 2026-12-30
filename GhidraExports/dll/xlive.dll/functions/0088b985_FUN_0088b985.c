// FUN_0088b985 at 0088b985

void __fastcall FUN_0088b985(int param_1)

{
  undefined4 uVar1;
  undefined4 uVar2;
  undefined1 *puVar3;
  int iVar4;
  undefined1 local_134 [298];
  undefined2 local_a;
  uint local_8;
  
  local_8 = DAT_00a647e0 ^ (uint)&stack0xfffffffc;
  uVar1 = FUN_00939ea7(*(undefined4 *)(DAT_00a7900c + 0x6dc),0x9f);
  uVar2 = FUN_008803d5();
  FUN_00547c82(local_134,0x96,uVar1,uVar2);
  local_a = 0;
  iVar4 = 0x22;
  puVar3 = (undefined1 *)(param_1 + 0x68);
  do {
    *puVar3 = 0;
    puVar3 = puVar3 + 1;
    iVar4 = iVar4 + -1;
  } while (iVar4 != 0);
  *(uint *)(*(int *)(param_1 + 0x14) + 8) = (uint)*(byte *)(DAT_00a7900c + 0x6b8);
  uVar1 = FUN_00939ea7(*(undefined4 *)(DAT_00a7900c + 0x6dc),0xa0);
  *(undefined4 *)(*(int *)(param_1 + 0x14) + 0xc) = uVar1;
  *(undefined2 **)(*(int *)(param_1 + 0x14) + 0x10) = &DAT_00402c3c;
  *(undefined1 **)(*(int *)(param_1 + 0x14) + 0x14) = local_134;
  FUN_009c527a(0x10);
  *(undefined4 *)(*(int *)(param_1 + 0x14) + 0x20) = 0x80;
  *(undefined4 *)(*(int *)(param_1 + 0x14) + 0x24) = 0;
  FUN_009c548c();
  FUN_0045228a();
  return;
}

