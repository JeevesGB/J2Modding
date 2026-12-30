// FUN_0057f220 at 0057f220

void __fastcall FUN_0057f220(undefined2 param_1)

{
  int iVar1;
  undefined2 in_AX;
  undefined4 *puVar2;
  int iVar3;
  uint uVar4;
  int unaff_ESI;
  int *unaff_EDI;
  
  *(undefined2 *)(unaff_ESI + 4) = in_AX;
  *(undefined2 *)(unaff_ESI + 6) = 0xffff;
  *(undefined2 *)(unaff_ESI + 8) = 0xffff;
  *(undefined2 *)(unaff_ESI + 2) = 0;
  *(undefined4 *)(unaff_ESI + 0xc) = 10;
  *(undefined2 *)(unaff_ESI + 0x10) = param_1;
  FUN_00589e80((undefined4 *)(unaff_ESI + 0x14));
  FUN_00589e80((undefined4 *)(unaff_ESI + 0x78));
  iVar3 = (unaff_EDI[1] - *unaff_EDI) / 0x4c;
  *(int *)(unaff_ESI + 0xdc) = iVar3;
  uVar4 = 0;
  if (iVar3 != 0) {
    iVar3 = 0;
    puVar2 = (undefined4 *)(unaff_ESI + 0xe0);
    do {
      *(undefined2 *)(puVar2 + 0x10) = *(undefined2 *)(iVar3 + *unaff_EDI);
      if (puVar2 != (undefined4 *)0x0) {
        iVar1 = *unaff_EDI;
        *puVar2 = *(undefined4 *)(iVar3 + 8 + iVar1);
        puVar2[1] = *(undefined4 *)(iVar3 + 0xc + iVar1);
      }
      uVar4 = uVar4 + 1;
      puVar2 = (undefined4 *)((int)puVar2 + 0x42);
      iVar3 = iVar3 + 0x4c;
    } while (uVar4 < *(uint *)(unaff_ESI + 0xdc));
  }
  return;
}

