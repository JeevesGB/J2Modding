// FUN_004c7390 at 004c7390

void FUN_004c7390(void)

{
  int iVar1;
  undefined4 extraout_ECX;
  int extraout_EDX;
  int iVar2;
  undefined4 uVar3;
  float fVar4;
  float fVar5;
  float local_8;
  
  if ((*(int *)(DAT_007a08e8 + 0x41c) < 9) && (iVar2 = DAT_007a92f8, DAT_007a92f8 != DAT_007a92fc))
  {
    do {
      iVar1 = FUN_004c4138();
      if (iVar1 != 0) {
        iVar1 = FUN_004c6fea((uint)*(ushort *)(iVar2 + 4));
        if (iVar1 == 0) {
          if ((*(int *)(DAT_007a08e8 + 0x48) != 0) && (*(int *)(iVar2 + 0xac) == 0)) {
            fVar4 = *(float *)(iVar2 + 0xa8);
            fVar5 = 1.0;
            if ((1.0 <= fVar4) || (iVar1 = FUN_004c4138(), *(int *)(iVar1 + 0x98) != 2)) {
              if ((fVar5 <= fVar4) && (iVar1 = FUN_004c4138(), *(int *)(iVar1 + 0x98) == 3)) {
                FUN_004c4138();
                FUN_0045e54b();
                *(undefined4 *)(iVar2 + 0x38) = 0;
              }
            }
            else {
              FUN_004c4138();
              FUN_0045e54b();
            }
            if ((*(int *)(iVar2 + 0x38) != 0) &&
               (iVar1 = FUN_004c4138(), *(int *)(iVar1 + 0x98) == 3)) {
              fVar4 = *(float *)(*(int *)(DAT_007a08e8 + 4) + 0x24);
              local_8 = 0.0;
              if ((0.0 <= fVar4) && (local_8 = 0.5, fVar4 <= 0.5)) {
                local_8 = fVar4;
              }
              FUN_004c26d3(local_8);
              iVar1 = FUN_004c4138();
              FUN_004c29a9(iVar2 + 0x44,iVar1);
              *(float *)(iVar2 + 0xa8) =
                   *(float *)(*(int *)(DAT_007a08e8 + 4) + 0x24) + *(float *)(iVar2 + 0xa8);
            }
          }
        }
        else {
          iVar1 = FUN_004c4138();
          if (*(int *)(iVar1 + 0x270) == 0) {
            uVar3 = 0;
          }
          else {
            iVar1 = FUN_004c4138();
            uVar3 = *(undefined4 *)(*(int *)(iVar1 + 0x270) + 0xa4);
          }
          iVar1 = DAT_007a08e8;
          *(undefined4 *)(iVar2 + 0x84) = uVar3;
          *(float *)(iVar2 + 0x3c) =
               *(float *)(*(int *)(iVar1 + 4) + 0x24) + *(float *)(iVar2 + 0x3c);
          iVar1 = FUN_0057bb80((uint *)(iVar2 + 0x90));
          if (iVar1 != 0) {
            *(undefined4 *)(iVar2 + 0x44) = *(undefined4 *)(iVar2 + 0x3c);
            FUN_004c4138();
            FUN_004c305e(extraout_ECX,extraout_EDX);
            FUN_004c416b();
          }
        }
      }
      iVar2 = iVar2 + 0xb8;
    } while (iVar2 != DAT_007a92fc);
  }
  return;
}

