// FUN_0056b720 at 0056b720

void FUN_0056b720(int param_1)

{
  int *piVar1;
  int iVar2;
  float10 fVar3;
  float10 fVar4;
  float10 fVar5;
  uint local_c;
  
  if ((DAT_007a0d4c != 0) && (*(int *)(param_1 + 0x1f0) == 0)) {
    *(undefined4 *)(param_1 + 0x1f0) = 1;
    local_c = 0;
    if (*(int *)(param_1 + 0xf0) - *(int *)(param_1 + 0xec) >> 2 != 0) {
      do {
        piVar1 = *(int **)(*(int *)(param_1 + 0xec) + local_c * 4);
        if (piVar1 != (int *)0x0) {
          iVar2 = piVar1[5];
          if (iVar2 == 1) {
            iVar2 = __stricmp("PIP_NOISE",(char *)piVar1[0x13]);
            if (iVar2 != 0) {
              iVar2 = __stricmp("PIPCOLOURS",(char *)piVar1[0x13]);
              if (iVar2 != 0) {
                fVar3 = (float10)(**(code **)(*piVar1 + 0x24))();
                fVar4 = (float10)(**(code **)(*piVar1 + 0x24))();
                fVar5 = (float10)(**(code **)(*piVar1 + 0x28))();
                (**(code **)(*piVar1 + 0x24))((float)fVar5);
                FUN_00457e05();
                fVar5 = (float10)(**(code **)(*piVar1 + 0x14))();
                if ((float10)0.5 < fVar5) {
                  iVar2 = *piVar1;
                  fVar5 = (float10)(**(code **)(iVar2 + 0x18))();
                  fVar5 = (float10)(**(code **)(*piVar1 + 0x14))((float)fVar5);
                  (**(code **)(iVar2 + 0x10))
                            ((float)(fVar5 + (float10)(float)((float10)(float)fVar3 -
                                                             fVar4 * (float10)0.75)));
                }
              }
            }
          }
          else if (iVar2 == 2) {
            fVar3 = (float10)(**(code **)(*piVar1 + 0x24))();
            fVar4 = (float10)(**(code **)(*piVar1 + 0x24))();
            if (piVar1[0x4c] != 0) {
              fVar5 = (float10)(**(code **)(*piVar1 + 0x28))();
              (**(code **)(*piVar1 + 0x24))((float)fVar5);
              FUN_00457e05();
            }
            fVar5 = (float10)(**(code **)(*piVar1 + 0x14))();
            if ((float10)0.5 < fVar5) {
              iVar2 = *piVar1;
              fVar5 = (float10)(**(code **)(iVar2 + 0x18))();
              fVar5 = (float10)(**(code **)(*piVar1 + 0x14))((float)fVar5);
              (**(code **)(iVar2 + 0x10))
                        ((float)(fVar5 + (float10)(float)((float10)(float)fVar3 -
                                                         fVar4 * (float10)0.75)));
            }
          }
          else if (iVar2 == 9) {
            fVar3 = (float10)(**(code **)(*piVar1 + 0x24))();
            fVar4 = (float10)(**(code **)(*piVar1 + 0x24))();
            fVar5 = (float10)(**(code **)(*piVar1 + 0x28))();
            (**(code **)(*piVar1 + 0x24))((float)fVar5);
            FUN_00457e05();
            fVar5 = (float10)(**(code **)(*piVar1 + 0x14))();
            if ((float10)0.5 < fVar5) {
              iVar2 = *piVar1;
              fVar5 = (float10)(**(code **)(iVar2 + 0x18))();
              fVar5 = (float10)(**(code **)(*piVar1 + 0x14))((float)fVar5);
              (**(code **)(iVar2 + 0x10))
                        ((float)(fVar5 + (float10)(float)((float10)(float)fVar3 -
                                                         fVar4 * (float10)0.75)));
            }
          }
          else if (iVar2 == 10) {
            fVar3 = (float10)(**(code **)(*piVar1 + 0x24))();
            fVar4 = (float10)(**(code **)(*piVar1 + 0x24))();
            fVar5 = (float10)(**(code **)(*piVar1 + 0x28))();
            (**(code **)(*piVar1 + 0x24))((float)fVar5);
            FUN_00457e05();
            fVar5 = (float10)(**(code **)(*piVar1 + 0x14))();
            if ((float10)0.5 < fVar5) {
              iVar2 = *piVar1;
              fVar5 = (float10)(**(code **)(iVar2 + 0x18))();
              fVar5 = (float10)(**(code **)(*piVar1 + 0x14))((float)fVar5);
              (**(code **)(iVar2 + 0x10))
                        ((float)(fVar5 + (float10)(float)((float10)(float)fVar3 -
                                                         fVar4 * (float10)0.75)));
            }
          }
          else if (iVar2 == 4) {
            fVar3 = (float10)(**(code **)(*piVar1 + 0x24))();
            fVar4 = (float10)(**(code **)(*piVar1 + 0x24))();
            fVar5 = (float10)(**(code **)(*piVar1 + 0x28))();
            (**(code **)(*piVar1 + 0x24))((float)fVar5);
            FUN_00457e05();
            fVar5 = (float10)(**(code **)(*piVar1 + 0x14))();
            if ((float10)0.5 < fVar5) {
              iVar2 = *piVar1;
              fVar5 = (float10)(**(code **)(iVar2 + 0x18))();
              fVar5 = (float10)(**(code **)(*piVar1 + 0x14))((float)fVar5);
              (**(code **)(iVar2 + 0x10))
                        ((float)(fVar5 + (float10)(float)((float10)(float)fVar3 -
                                                         fVar4 * (float10)0.75)));
            }
            FUN_005442f0();
          }
        }
        local_c = local_c + 1;
      } while (local_c < (uint)(*(int *)(param_1 + 0xf0) - *(int *)(param_1 + 0xec) >> 2));
    }
  }
  return;
}

