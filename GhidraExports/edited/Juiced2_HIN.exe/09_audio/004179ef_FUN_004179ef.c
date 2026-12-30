// FUN_004179ef at 004179ef

int FUN_004179ef(int param_1)

{
  int *piVar1;
  undefined4 *puVar2;
  int iVar3;
  int unaff_ESI;
  int unaff_EDI;
  undefined1 local_10 [12];
  
  puVar2 = (undefined4 *)(param_1 + 0x1c);
  for (iVar3 = 8; iVar3 != 0; iVar3 = iVar3 + -1) {
    *puVar2 = 0;
    puVar2 = puVar2 + 1;
  }
  puVar2 = (undefined4 *)**(undefined4 **)(DAT_007a08e8 + 0x28);
  *(undefined4 *)(param_1 + 8) = 0x3f800000;
  *(undefined4 *)(param_1 + 0xc) = 0x3f800000;
  (*(code *)*puVar2)(local_10,"ducking.txt",0);
  if (unaff_ESI != 0) {
    FUN_00579bd0();
    piVar1 = FUN_00571db0();
    puVar2 = (undefined4 *)FUN_0056e300(0x10,0x10,0,0,piVar1);
    if (puVar2 == (undefined4 *)0x0) {
      puVar2 = (undefined4 *)0x0;
    }
    else {
      *puVar2 = 5;
      puVar2[1] = (undefined4 *)(param_1 + 0xc);
      puVar2[2] = "Audio.Ducking";
      puVar2[3] = "3d Sound";
    }
    FUN_00579860(puVar2);
    piVar1 = FUN_00571db0();
    puVar2 = (undefined4 *)FUN_0056e300(0x10,0x10,0,0,piVar1);
    if (puVar2 == (undefined4 *)0x0) {
      puVar2 = (undefined4 *)0x0;
    }
    else {
      *puVar2 = 5;
      puVar2[1] = param_1 + 8;
      puVar2[2] = "Audio.Ducking";
      puVar2[3] = "Music";
    }
    FUN_00579860(puVar2);
    FUN_005797e0();
    iVar3 = 0;
    if (0 < *(int *)(DAT_007992a4 + 4)) {
      do {
        FUN_0040c639();
        FUN_0040c61c((int *)&stack0xffffffe8);
        iVar3 = iVar3 + 1;
      } while (iVar3 < *(int *)(DAT_007992a4 + 4));
    }
    if (unaff_EDI != 0) {
      FUN_0056f0d0();
    }
    if (unaff_ESI != 0) {
      FUN_0056f0d0();
    }
  }
  return param_1;
}

