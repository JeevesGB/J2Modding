// FUN_0041278a at 0041278a

void FUN_0041278a(int param_1)

{
  float fVar1;
  int iVar2;
  uint3 uVar3;
  int iVar4;
  undefined4 local_14;
  undefined4 local_10;
  undefined4 local_c;
  
  iVar4 = DAT_007a08e8;
  if ((*(int *)(DAT_007a08e8 + 0x4c) == DAT_007a0a7c) &&
     (iVar2 = *(int *)(*(int *)(*(int *)(DAT_007a08e8 + 0x3a4) + 0x65c) +
                      *(int *)(param_1 + 0x10) * 4), *(int *)(iVar2 + 0x264) != 0)) {
    uVar3 = CONCAT21((short)(int)*(float *)(iVar2 + 700),(char)(int)*(float *)(iVar2 + 0x2c0)) &
            0xffff;
    fVar1 = *(float *)(iVar2 + 0x2c4);
    *(undefined4 *)(iVar2 + 0x280) = 1;
    *(undefined4 *)(iVar2 + 0x29c) = 1;
    *(undefined4 *)(iVar2 + 0x2b8) = 1;
    local_14 = CONCAT13(0xff,(int3)CONCAT31(CONCAT21((short)(int)*(float *)(iVar2 + 0x268),
                                                     (char)(int)*(float *)(iVar2 + 0x26c)),
                                            (char)(int)*(float *)(iVar2 + 0x270)));
    local_10 = CONCAT13(0xff,(int3)CONCAT31(CONCAT21((short)(int)*(float *)(iVar2 + 0x284),
                                                     (char)(int)*(float *)(iVar2 + 0x288)),
                                            (char)(int)*(float *)(iVar2 + 0x28c)));
    local_c = CONCAT13(0xff,(int3)CONCAT31(CONCAT21((short)(int)*(float *)(iVar2 + 0x2a0),
                                                    (char)(int)*(float *)(iVar2 + 0x2a4)),
                                           (char)(int)*(float *)(iVar2 + 0x2a8)));
    if (*(int *)(iVar4 + 0x4c) != 0) {
      FUN_004ccd45((void *)0x0,local_14);
      FUN_004ccd45((void *)0x1,local_10);
      FUN_004ccd45((void *)0x2,local_c);
      iVar2 = *(int *)(iVar4 + 0x4c);
      *(undefined1 *)(iVar2 + 0x87) = 0xff;
      *(char *)(iVar2 + 0x86) = (char)(uVar3 >> 8);
      *(char *)(iVar2 + 0x85) = (char)uVar3;
      *(char *)(iVar2 + 0x84) = (char)(int)fVar1;
      if (*(int *)(param_1 + 0x1c) != 0) {
        *(undefined4 *)(*(int *)(iVar4 + 0x4c) + 0x88) = 0;
      }
    }
  }
  return;
}

