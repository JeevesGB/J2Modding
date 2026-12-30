// FUN_0063f7f0 at 0063f7f0

void FUN_0063f7f0(void)

{
  int *unaff_ESI;
  int *unaff_EDI;
  undefined1 **ppuStack_24;
  int iStack_20;
  undefined4 *puStack_1c;
  undefined4 uStack_18;
  undefined1 *puStack_14;
  undefined4 uStack_10;
  undefined1 local_c [12];
  
  puStack_14 = local_c;
  uStack_10 = 4;
  uStack_18 = 0x63f804;
  (**(code **)(*(int *)unaff_ESI[1] + 0x14))();
  uStack_18 = 4;
  puStack_1c = &uStack_10;
  iStack_20 = 0x63f815;
  (**(code **)(*(int *)unaff_ESI[1] + 0x14))();
  iStack_20 = 4;
  ppuStack_24 = &puStack_14;
  (**(code **)(*(int *)unaff_ESI[1] + 0x14))();
  if (*unaff_ESI != 0) {
    FUN_0063f6c0(&DAT_00000004,(int)&ppuStack_24);
    FUN_0063f6c0(&DAT_00000004,(int)&iStack_20);
    FUN_0063f6c0(&DAT_00000004,(int)&puStack_1c);
  }
  *unaff_EDI = (int)ppuStack_24;
  unaff_EDI[1] = iStack_20;
  unaff_EDI[2] = (int)puStack_1c;
  return;
}

