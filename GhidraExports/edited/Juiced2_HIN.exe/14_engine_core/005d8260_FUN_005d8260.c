// FUN_005d8260 at 005d8260

void FUN_005d8260(void)

{
  float fVar1;
  int *piVar2;
  uint uVar3;
  int unaff_ESI;
  undefined4 local_4;
  
  if ((*(float *)(unaff_ESI + 0x70) == 3.4028235e+38) ||
     (fVar1 = *(float *)(unaff_ESI + 0x74), fVar1 == 3.4028235e+38)) {
    local_4 = 0.0;
  }
  else {
    local_4 = 0.0;
    if (fVar1 != 0.0) {
      local_4 = 0.5 / fVar1;
    }
  }
  if (DAT_0079d8c8 != local_4) {
    DAT_0079d8c8 = local_4;
    piVar2 = *(int **)(*(int *)(DAT_007d472c + 0x7a0) + 8);
    (**(code **)(*piVar2 + 0xe4))(piVar2,0x26,local_4);
  }
  local_4._0_2_ =
       CONCAT11((char)(int)(*(float *)(unaff_ESI + 0x84) * 255.0),
                (char)(int)(*(float *)(unaff_ESI + 0x88) * 255.0));
  uVar3 = (uint)(CONCAT13((char)(int)(*(float *)(unaff_ESI + 0x8c) * 255.0),
                          (int3)CONCAT22((short)(int)(*(float *)(unaff_ESI + 0x80) * 255.0),
                                         (undefined2)local_4)) != 0);
  if (DAT_0079d8b8 != uVar3) {
    piVar2 = *(int **)(*(int *)(DAT_007d472c + 0x7a0) + 8);
    DAT_0079d8b8 = uVar3;
    (**(code **)(*piVar2 + 0xe4))(piVar2,0x22,uVar3);
  }
  return;
}

