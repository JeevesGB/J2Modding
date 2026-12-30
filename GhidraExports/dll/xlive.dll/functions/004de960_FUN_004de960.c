// FUN_004de960 at 004de960

void __fastcall FUN_004de960(int param_1)

{
  ushort uVar1;
  int iVar2;
  byte bVar3;
  ushort uVar4;
  int extraout_ECX;
  
  uVar1 = *(ushort *)(param_1 + 0x28);
  if (uVar1 != 0) {
    iVar2 = *(int *)((uint)*(ushort *)(param_1 + 0x2a) * 0xc + 4 + *(int *)(param_1 + 0x24));
    if (iVar2 != 0) {
      bVar3 = *(byte *)(iVar2 + 0x1c) & 0xf;
      if (bVar3 != ((byte)*(ushort *)(param_1 + 0x40) & 0xf)) {
        *(ushort *)(param_1 + 0x40) = (ushort)bVar3 | *(ushort *)(param_1 + 0x40) & 0xfff0;
        *(undefined4 *)(param_1 + 0x3c) = 1;
      }
    }
    if (*(int *)(param_1 + 0x3c) == 1) {
      uVar4 = FUN_004de428();
      if ((9 < uVar4) || (uVar4 < uVar1)) {
        *(undefined4 *)(extraout_ECX + 0x3c) = 0;
      }
    }
  }
  return;
}

