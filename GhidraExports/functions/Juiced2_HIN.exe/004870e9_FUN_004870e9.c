// FUN_004870e9 at 004870e9

void __fastcall FUN_004870e9(int param_1)

{
  float *pfVar1;
  int in_EAX;
  int *piVar2;
  int iVar3;
  float fVar4;
  int iVar5;
  
  if (*(int *)(in_EAX + 0x200) != 0) {
    piVar2 = FUN_00414bc8(param_1);
    fVar4 = *(float *)(*(int *)(*piVar2 + 0x14) + 8);
    iVar3 = FUN_00486ea2(*(float *)(in_EAX + 0x104),fVar4);
    if (iVar3 == 0) {
      iVar3 = *(int *)(in_EAX + 0x104);
      fVar4 = FUN_00486f3b(in_EAX,fVar4);
      *(float *)(in_EAX + 0x104) = fVar4;
      if (fVar4 == (float)(-(uint)(iVar3 != *(int *)(*(int *)(*(int *)(in_EAX + 0xc) + 0x10) + 0x58)
                                            + -1) & iVar3 + 1U)) {
        if (*(int *)(*(int *)(in_EAX + 0x14) + 0x98) == 1) {
          FUN_00486f79(in_EAX);
        }
        else {
          FUN_00487004();
        }
        if (*(int *)(in_EAX + 0x104) != 0) {
          pfVar1 = (float *)(*(int *)(in_EAX + 0x1fc) + *(int *)(in_EAX + 0x104) * 4);
          *(undefined4 *)(in_EAX + 0x19c) = 1;
          fVar4 = *pfVar1;
          if (fVar4 == 0.0) {
            *pfVar1 = *(float *)(in_EAX + 0x168);
            *(undefined4 *)(in_EAX + 0x208) = 0;
          }
          else {
            *(float *)(in_EAX + 0x208) = *(float *)(in_EAX + 0x168) - fVar4;
            FUN_004320d2();
            pfVar1 = (float *)(*(int *)(in_EAX + 0x1fc) + *(int *)(in_EAX + 0x104) * 4);
            if (*(float *)(in_EAX + 0x168) < *pfVar1) {
              *pfVar1 = *(float *)(in_EAX + 0x168);
            }
          }
          if (((*(int *)(DAT_007a08e8 + 0x428) == 0) &&
              (iVar3 = *(int *)(in_EAX + 0x18), *(int *)(*(int *)(iVar3 + 0x10) + 4) == 1)) &&
             (*(int *)(in_EAX + 400) == 0)) {
            iVar5 = FUN_004f6235(DAT_007992a4,0);
            if (iVar3 == iVar5) {
              iVar3 = 0;
            }
            else {
              iVar3 = 0x3f800000;
            }
            FUN_004f9ff8((int *)*DAT_007992b0,0x18,iVar3,*(int *)(in_EAX + 0x208),
                         *(int *)(in_EAX + 0x168));
          }
        }
      }
    }
  }
  return;
}

