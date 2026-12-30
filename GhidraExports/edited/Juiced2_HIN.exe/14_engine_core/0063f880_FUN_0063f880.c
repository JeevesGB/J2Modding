// FUN_0063f880 at 0063f880

void FUN_0063f880(void)

{
  int *unaff_ESI;
  int *unaff_EDI;
  undefined4 *puStack_30;
  int iStack_2c;
  undefined1 **ppuStack_28;
  int iStack_24;
  undefined4 *puStack_20;
  undefined4 uStack_1c;
  undefined1 *puStack_18;
  undefined4 uStack_14;
  undefined1 local_10 [16];
  
  puStack_18 = local_10;
  uStack_14 = 4;
  uStack_1c = 0x63f894;
  (**(code **)(*(int *)unaff_ESI[1] + 0x14))();
  uStack_1c = 4;
  puStack_20 = &uStack_14;
  iStack_24 = 0x63f8a5;
  (**(code **)(*(int *)unaff_ESI[1] + 0x14))();
  iStack_24 = 4;
  ppuStack_28 = &puStack_18;
  iStack_2c = 0x63f8b6;
  (**(code **)(*(int *)unaff_ESI[1] + 0x14))();
  iStack_2c = 4;
  puStack_30 = &uStack_1c;
  (**(code **)(*(int *)unaff_ESI[1] + 0x14))();
  if (*unaff_ESI != 0) {
    FUN_0063f6c0(&DAT_00000004,(int)&puStack_30);
    FUN_0063f6c0(&DAT_00000004,(int)&iStack_2c);
    FUN_0063f6c0(&DAT_00000004,(int)&ppuStack_28);
    FUN_0063f6c0(&DAT_00000004,(int)&iStack_24);
  }
  *unaff_EDI = (int)puStack_30;
  unaff_EDI[1] = iStack_2c;
  unaff_EDI[2] = (int)ppuStack_28;
  unaff_EDI[3] = iStack_24;
  return;
}

