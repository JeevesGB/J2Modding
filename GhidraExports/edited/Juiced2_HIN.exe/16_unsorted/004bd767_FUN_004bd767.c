// FUN_004bd767 at 004bd767

undefined4 FUN_004bd767(undefined4 *param_1)

{
  int *piVar1;
  undefined4 *puVar2;
  int unaff_ESI;
  
  if (*(int *)(unaff_ESI + 0x400) == 0) {
    piVar1 = FUN_00571db0();
    puVar2 = (undefined4 *)FUN_00401063(0x25c8,0x10,0,0,piVar1);
    if (puVar2 == (undefined4 *)0x0) {
      puVar2 = (undefined4 *)0x0;
    }
    else {
      puVar2 = FUN_0046a417(puVar2);
    }
    *(undefined4 **)(unaff_ESI + 0x400) = puVar2;
  }
  FUN_0046b8e6(*(undefined4 **)(unaff_ESI + 0x400),param_1);
  return 1;
}

