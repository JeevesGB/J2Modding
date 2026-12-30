// FUN_00464e40 at 00464e40

void FUN_00464e40(float param_1)

{
  undefined4 uVar1;
  undefined4 uVar2;
  int *piVar3;
  int iVar4;
  int iVar5;
  int unaff_ESI;
  int *piVar6;
  float10 fVar7;
  float fVar8;
  
  iVar5 = *(int *)(unaff_ESI + 8);
  if ((*(byte *)(*(int *)(iVar5 + 0x214) + 0xb18) & 0x40) == 0) {
    fVar8 = (*(float *)(*(int *)(iVar5 + 0x1a8) + 0x1090) - DAT_007967f4) * DAT_0078a074;
    if (0.0 <= fVar8) {
      if (1.0 < fVar8) {
        fVar8 = 1.0;
      }
    }
    else {
      fVar8 = 0.0;
    }
    if (*(int *)(iVar5 + 100) != 0) {
      *(float *)(unaff_ESI + 0x9c) = fVar8;
    }
    piVar6 = (int *)(unaff_ESI + 0xa4);
    iVar5 = 2;
    do {
      piVar3 = (int *)*piVar6;
      if (piVar3 != (int *)0x0) {
        if (*(float *)(unaff_ESI + 0x9c) <= DAT_0078b770) {
          iVar4 = *piVar3;
LAB_00464f98:
          (**(code **)(iVar4 + 0x18))(0,0x3f800000);
        }
        else {
          iVar4 = *piVar3;
          if (piVar3[8] == 0) goto LAB_00464f98;
          (**(code **)(iVar4 + 0x18))(*(float *)(unaff_ESI + 0x7c) * *(float *)(unaff_ESI + 0x9c));
          iVar4 = *piVar6;
          uVar1 = *(undefined4 *)(unaff_ESI + 0x1c);
          uVar2 = *(undefined4 *)(unaff_ESI + 0x24);
          *(undefined4 *)(iVar4 + 300) = *(undefined4 *)(unaff_ESI + 0x20);
          *(undefined4 *)(iVar4 + 0x130) = uVar2;
          *(undefined4 *)(iVar4 + 0x128) = uVar1;
          iVar4 = *(int *)(*(int *)(unaff_ESI + 8) + 0x18);
          iVar4 = (uint)(*(uint *)(iVar4 + 0xc4) < *(uint *)(iVar4 + 200)) * 0x30 + iVar4 + 100;
          (**(code **)(*(int *)*piVar6 + 0x1c))
                    (-0.0 - *(float *)(iVar4 + 8),-0.0 - *(float *)(iVar4 + 0x18),
                     -0.0 - *(float *)(iVar4 + 0x28));
          fVar7 = FUN_0040d723();
          (**(code **)(*(int *)*piVar6 + 0x20))
                    ((float)((fVar7 * (float10)0.2 + (float10)0.8) *
                            (float10)*(float *)(((int *)*piVar6)[0x52] + 0x140)));
        }
        *(undefined4 *)(*piVar6 + 0x154) = 0xc7c35000;
      }
      piVar6 = piVar6 + 1;
      iVar5 = iVar5 + -1;
    } while (iVar5 != 0);
    if (*(float *)(unaff_ESI + 0x9c) <= DAT_0078b770) {
      *(undefined4 *)(unaff_ESI + 0x7c) = 0;
    }
    else {
      fVar8 = param_1 * 3.0 + *(float *)(unaff_ESI + 0x7c);
      *(float *)(unaff_ESI + 0x7c) = fVar8;
      if (1.0 < fVar8) {
        *(undefined4 *)(unaff_ESI + 0x7c) = 0x3f800000;
      }
      *(float *)(unaff_ESI + 0x9c) =
           *(float *)(unaff_ESI + 0x9c) - *(float *)(*(int *)(DAT_007a08e8 + 4) + 0x24) * 4.0;
    }
  }
  return;
}

