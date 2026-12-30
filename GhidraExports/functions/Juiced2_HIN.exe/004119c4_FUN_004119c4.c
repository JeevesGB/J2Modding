// FUN_004119c4 at 004119c4

void FUN_004119c4(void)

{
  int *piVar1;
  undefined4 uVar2;
  int iVar3;
  int unaff_ESI;
  float10 fVar4;
  float local_14;
  float local_10;
  float local_c;
  
  iVar3 = *(int *)(*(int *)(*(int *)(DAT_007a08e8 + 0x3a4) + 0x65c) + *(int *)(unaff_ESI + 0x10) * 4
                  );
  if (*(int *)(iVar3 + 0x494) != 0) {
    FUN_00401148(&local_14);
    local_c = *(float *)(unaff_ESI + 0x140) - local_c;
    local_14 = *(float *)(unaff_ESI + 0x138) - local_14;
    local_10 = *(float *)(unaff_ESI + 0x13c) - local_10;
    fVar4 = FUN_0040d196(local_c * local_c + local_14 * local_14 + local_10 * local_10);
    uVar2 = *(undefined4 *)(iVar3 + 0x498);
    piVar1 = (int *)(unaff_ESI + 0x124);
    *(uint *)(*piVar1 + 0x2c) = *(uint *)(*piVar1 + 0x2c) | 4;
    *(float *)(*piVar1 + 0xf0) = (float)fVar4;
    *(undefined4 *)(*piVar1 + 0xf4) = uVar2;
  }
  return;
}

