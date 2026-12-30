// FUN_004989d8 at 004989d8

int FUN_004989d8(undefined4 param_1,uint param_2)

{
  int *piVar1;
  uint uVar2;
  int iVar3;
  uint uVar4;
  int unaff_ESI;
  int iVar5;
  float fVar6;
  uint local_c;
  int local_8;
  
  fVar6 = 3.4028235e+38;
  uVar4 = 0;
  local_8 = 0;
  if (*(int *)(unaff_ESI + 0xc) - *(int *)(unaff_ESI + 8) >> 2 != 0) {
    do {
      piVar1 = *(int **)(*(int *)(unaff_ESI + 8) + uVar4 * 4);
      iVar5 = *piVar1;
      uVar2 = (piVar1[1] - iVar5) / 0x1c;
      local_c = 0;
      if (uVar2 != 0) {
        do {
          if ((*(byte *)(iVar5 + 5) <= param_2) && (param_2 <= *(byte *)(iVar5 + 6))) {
            iVar3 = FUN_00498426();
            if ((iVar3 != 0) &&
               ((local_8 == 0 || (*(float *)(iVar3 + 4) <= fVar6 && fVar6 != *(float *)(iVar3 + 4)))
               )) {
              fVar6 = *(float *)(iVar3 + 4);
              local_8 = iVar5;
            }
            break;
          }
          local_c = local_c + 1;
          iVar5 = iVar5 + 0x1c;
        } while (local_c < uVar2);
      }
      uVar4 = uVar4 + 1;
    } while (uVar4 < (uint)(*(int *)(unaff_ESI + 0xc) - *(int *)(unaff_ESI + 8) >> 2));
    if (local_8 != 0) {
      FUN_0049955f();
    }
  }
  return local_8;
}

