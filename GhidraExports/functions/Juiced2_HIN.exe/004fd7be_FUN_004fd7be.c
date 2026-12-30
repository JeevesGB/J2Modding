// FUN_004fd7be at 004fd7be

int FUN_004fd7be(void)

{
  byte *pbVar1;
  int in_EAX;
  int iVar2;
  int iVar3;
  int iVar4;
  int *piVar5;
  undefined4 *puVar6;
  float fVar7;
  float fVar8;
  undefined4 uVar9;
  undefined4 uVar10;
  int local_8;
  
  uVar10 = 0;
  iVar3 = *(int *)(DAT_007a08e8 + 4);
  fVar7 = *(float *)(in_EAX + 0xb78) - *(float *)(iVar3 + 0x24);
  *(float *)(in_EAX + 0xb78) = fVar7;
  if (fVar7 <= 0.0) {
    *(undefined4 *)(in_EAX + 0xb78) = 0x3f000000;
    iVar2 = FUN_004fdad4();
    iVar3 = DAT_007992a4;
    iVar4 = 0;
    fVar7 = *(float *)(*(int *)(*(int *)(iVar2 + 0x2c) + 0x270) + 0xa4) * 0.01;
    local_8 = 0;
    if (0 < *(int *)(DAT_007992a4 + 4)) {
      puVar6 = (undefined4 *)(in_EAX + 0xb80);
      piVar5 = (int *)(DAT_007992a4 + 0x34);
      do {
        fVar8 = *(float *)(*(int *)(*piVar5 + 0x270) + 0xa4) * 0.01;
        iVar2 = (*(int *)(in_EAX + 0xb7c) + iVar4) * 0xc;
        if (fVar8 <= fVar7) {
          *(float *)(iVar2 + 0x38 + in_EAX) = fVar7;
          pbVar1 = (byte *)((*(int *)(in_EAX + 0xb7c) + iVar4) * 0xc + 0x40 + in_EAX);
          *pbVar1 = *pbVar1 | 1;
        }
        else {
          *(float *)(iVar2 + 0x38 + in_EAX) = fVar8;
          pbVar1 = (byte *)((*(int *)(in_EAX + 0xb7c) + iVar4) * 0xc + 0x40 + in_EAX);
          *pbVar1 = *pbVar1 & 0xfe;
        }
        *(undefined4 *)((*(int *)(in_EAX + 0xb7c) + 5 + iVar4) * 0xc + in_EAX) = uVar10;
        pbVar1 = (byte *)((*(int *)(in_EAX + 0xb7c) + iVar4) * 0xc + 0x40 + in_EAX);
        *pbVar1 = *pbVar1 | 2;
        if ((*(int *)(in_EAX + 0xb7c) < 0x1d) &&
           ((*(byte *)((*(int *)(in_EAX + 0xb7c) + iVar4) * 0xc + 0x4c + in_EAX) & 2) != 0)) {
          uVar9 = DAT_0078bae0;
          if (fVar7 <= fVar8) {
            uVar9 = 0x41700000;
          }
          *puVar6 = uVar9;
        }
        local_8 = local_8 + 1;
        puVar6 = puVar6 + 1;
        piVar5 = piVar5 + 0x20;
        iVar4 = iVar4 + 0x1e;
      } while (local_8 < *(int *)(iVar3 + 4));
    }
    iVar2 = *(int *)(in_EAX + 0xb7c) + 1;
    iVar3 = iVar2 / 0x1e;
    *(int *)(in_EAX + 0xb7c) = iVar2 % 0x1e;
  }
  return iVar3;
}

