// FUN_008b6d9d at 008b6d9d

void __fastcall FUN_008b6d9d(int param_1)

{
  undefined4 uVar1;
  int iVar2;
  ushort uVar3;
  undefined2 local_28 [16];
  uint local_8;
  
  local_8 = DAT_00a647e0 ^ (uint)&stack0xfffffffc;
  uVar3 = 0;
  FUN_008b71ee(*(undefined4 *)(param_1 + 8),0,1);
  uVar1 = FUN_008a362d(0x91);
  FUN_008b6c1f(*(undefined4 *)(param_1 + 8),0,uVar1);
  FUN_008b71ee(*(undefined4 *)(param_1 + 8),1,*(undefined2 *)(*(int *)(param_1 + 0x118) + 4));
  iVar2 = *(int *)(param_1 + 0x118);
  if (*(short *)(iVar2 + 4) != 0) {
    do {
      local_28[0] = 0;
      FUN_009cf539(local_28,*(undefined4 *)((uint)uVar3 * 6 + 2 + *(int *)(iVar2 + 6)),0x10);
      FUN_008b6c1f(*(undefined4 *)(param_1 + 8),uVar3 + 1,local_28);
      iVar2 = *(int *)(param_1 + 0x118);
      uVar3 = uVar3 + 1;
    } while (uVar3 < *(ushort *)(iVar2 + 4));
  }
  uVar1 = FUN_0089d72b(*(undefined4 *)(param_1 + 8));
  FUN_008b71ee(*(undefined4 *)(param_1 + 8),uVar1,1);
  iVar2 = FUN_0089d72b(*(undefined4 *)(param_1 + 8));
  uVar1 = FUN_008a362d(0x94);
  FUN_008b6c1f(*(undefined4 *)(param_1 + 8),iVar2 + -1,uVar1);
  FUN_0045228a();
  return;
}

