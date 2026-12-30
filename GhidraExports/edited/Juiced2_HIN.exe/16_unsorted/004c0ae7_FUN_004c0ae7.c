// FUN_004c0ae7 at 004c0ae7

void FUN_004c0ae7(int param_1)

{
  int iVar1;
  undefined4 *puVar2;
  int *unaff_ESI;
  
  iVar1 = unaff_ESI[2];
  if (unaff_ESI[1] == iVar1 * 0x14 + *unaff_ESI) {
    puVar2 = (undefined4 *)(((uint)(iVar1 * 3) >> 1) + 1);
    if (iVar1 == 0) {
      puVar2 = (undefined4 *)0x1;
    }
    FUN_004c1834(puVar2);
  }
  puVar2 = (undefined4 *)unaff_ESI[1];
  unaff_ESI[1] = (int)(puVar2 + 5);
  if (puVar2 != (undefined4 *)0x0) {
    FUN_0040c924(puVar2);
    puVar2[4] = *(undefined4 *)(param_1 + 0x10);
  }
  return;
}

