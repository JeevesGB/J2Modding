// FUN_004e1ab8 at 004e1ab8

void FUN_004e1ab8(uint param_1)

{
  int *piVar1;
  int iVar2;
  uint uVar3;
  int *piVar4;
  
  uVar3 = param_1;
  iVar2 = *(int *)(*(int *)(DAT_007a08e8 + 0x88) + 0x3c);
  if (iVar2 != 0) {
    FUN_0056f0c0();
  }
  piVar1 = (int *)(uVar3 + 0x48);
  if (piVar1 != (int *)0x0) {
    if (*(short *)(iVar2 + 0x19d4 +
                  (uint)(*(uint *)(iVar2 + 0x19d8) < *(uint *)(iVar2 + 0x19dc)) * 2) == -1) {
      param_1 = 1;
      FUN_0047f22c(*piVar1 + 0x5c);
      param_1 = 1;
      FUN_0047f22c(*(int *)(uVar3 + 0x4c) + 0x5c);
    }
    else {
      param_1 = 0;
      FUN_0047f22c(*piVar1 + 0x5c);
      param_1 = 0;
      FUN_0047f22c(*(int *)(uVar3 + 0x4c) + 0x5c);
      piVar4 = FUN_00460f5c(&param_1);
      FUN_00548490(*piVar1,piVar4);
      FUN_0040c61c((int *)&param_1);
      param_1 = CONCAT13(0xff,(int3)CONCAT31(CONCAT21((short)(int)(*(float *)(iVar2 + 0x1a2c) *
                                                                  255.0),
                                                      (char)(int)(*(float *)(iVar2 + 0x1a30) * 255.0
                                                                 )),
                                             (char)(int)(*(float *)(iVar2 + 0x1a34) * 255.0)));
      FUN_004333be(param_1);
    }
  }
  if (iVar2 != 0) {
    FUN_0056f0d0();
  }
  return;
}

