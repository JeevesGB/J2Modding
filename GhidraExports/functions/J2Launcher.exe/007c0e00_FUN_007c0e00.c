// FUN_007c0e00 at 007c0e00

void FUN_007c0e00(int param_1)

{
  undefined4 *puVar1;
  undefined4 *puVar2;
  undefined4 *puVar3;
  int unaff_EDI;
  
  puVar2 = *(undefined4 **)(param_1 + 0xc4);
  if ((puVar2 != (undefined4 *)0x0) &&
     (puVar3 = *(undefined4 **)(param_1 + 0xc0), puVar3 != (undefined4 *)0x0)) {
    puVar1 = (undefined4 *)(unaff_EDI + 0x1c);
    if (puVar2 == puVar1) {
      if (puVar3 == (undefined4 *)(unaff_EDI + 0x18)) {
        *(undefined4 *)(unaff_EDI + 0x18) = 0;
        *puVar1 = 0;
      }
      else {
        *puVar1 = puVar3;
        *(undefined4 **)(*(int *)(param_1 + 0xc0) + 0xc4) = puVar1;
      }
    }
    else {
      puVar1 = (undefined4 *)(unaff_EDI + 0x18);
      if (puVar3 == puVar1) {
        *puVar1 = puVar2;
        *(undefined4 **)(*(int *)(param_1 + 0xc4) + 0xc0) = puVar1;
      }
      else {
        puVar2[0x30] = puVar3;
        *(undefined4 *)(*(int *)(param_1 + 0xc0) + 0xc4) = *(undefined4 *)(param_1 + 0xc4);
      }
    }
    *(undefined4 *)(param_1 + 0xc4) = 0;
    *(undefined4 *)(param_1 + 0xc0) = 0;
  }
  return;
}

