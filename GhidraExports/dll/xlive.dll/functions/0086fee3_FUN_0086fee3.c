// FUN_0086fee3 at 0086fee3

void FUN_0086fee3(int param_1,int param_2)

{
  int in_EAX;
  uint uVar1;
  undefined4 *puVar2;
  int iVar3;
  uint uVar4;
  int unaff_EDI;
  bool bVar5;
  float10 fVar6;
  int local_8;
  
  iVar3 = 0;
  if (0 < param_2) {
    do {
      fVar6 = (float10)_CIcos();
      *(float *)(param_1 + iVar3 * 8) = (float)fVar6;
      fVar6 = (float10)_CIsin();
      *(float *)(param_1 + 4 + iVar3 * 8) = (float)-fVar6;
      iVar3 = iVar3 + 1;
    } while (iVar3 < param_2);
  }
  uVar4 = 0;
  local_8 = 0;
  if (0 < param_2) {
    do {
      if ((local_8 != 0) && (local_8 % 10 == 0)) {
        *(undefined4 *)(in_EAX + uVar4 * 4) = 0;
        *(undefined4 *)(unaff_EDI + uVar4 * 4) = 0;
        *(undefined4 *)(in_EAX + (uVar4 + 1) * 4) = 0;
        *(undefined4 *)(unaff_EDI + (uVar4 + 1) * 4) = 0;
        *(undefined4 *)(in_EAX + (uVar4 + 2) * 4) = 0;
        *(undefined4 *)(unaff_EDI + (uVar4 + 2) * 4) = 0;
        *(undefined4 *)(in_EAX + (uVar4 + 3) * 4) = 0;
        *(undefined4 *)(unaff_EDI + (uVar4 + 3) * 4) = 0;
        *(undefined4 *)(in_EAX + (uVar4 + 4) * 4) = 0;
        *(undefined4 *)(unaff_EDI + (uVar4 + 4) * 4) = 0;
        *(undefined4 *)(in_EAX + (uVar4 + 5) * 4) = 0;
        *(undefined4 *)(unaff_EDI + (uVar4 + 5) * 4) = 0;
        uVar4 = uVar4 + 6;
      }
      fVar6 = (float10)_CIcos();
      *(float *)(in_EAX + uVar4 * 4) = (float)fVar6;
      fVar6 = (float10)_CIsin();
      *(float *)(unaff_EDI + uVar4 * 4) = (float)-fVar6;
      uVar4 = uVar4 + 1;
      local_8 = local_8 + 1;
    } while (local_8 < param_2);
    if (9 < (int)uVar4) {
      uVar1 = uVar4 & 0x8000000f;
      bVar5 = uVar1 == 0;
      if ((int)uVar1 < 0) {
        bVar5 = (uVar1 - 1 | 0xfffffff0) == 0xffffffff;
      }
      if (!bVar5) {
        puVar2 = (undefined4 *)(unaff_EDI + uVar4 * 4);
        do {
          uVar4 = uVar4 + 1;
          *(undefined4 *)((in_EAX - unaff_EDI) + (int)puVar2) = 0;
          *puVar2 = 0;
          puVar2 = puVar2 + 1;
          uVar1 = uVar4 & 0x8000000f;
          bVar5 = uVar1 == 0;
          if ((int)uVar1 < 0) {
            bVar5 = (uVar1 - 1 | 0xfffffff0) == 0xffffffff;
          }
        } while (!bVar5);
      }
    }
  }
  return;
}

