// FUN_0041a98d at 0041a98d

void FUN_0041a98d(float param_1)

{
  undefined4 *puVar1;
  int *in_EAX;
  int iVar2;
  int iVar3;
  undefined4 uVar4;
  undefined4 extraout_ECX;
  undefined4 extraout_ECX_00;
  int extraout_EDX;
  int extraout_EDX_00;
  int iVar5;
  int *piVar6;
  
  if (in_EAX[4] != 0) {
    if (*(int *)(DAT_007a08e8 + 0x41c) == 4) {
      FUN_0041ada1((int)in_EAX);
    }
    iVar5 = DAT_007a08e8;
    iVar2 = in_EAX[3];
    if ((((iVar2 == 0) || (*(int *)(iVar2 + 0x98) != 1)) || (*(int *)(iVar2 + 0x270) == 0)) ||
       ((*(int *)(*(int *)(iVar2 + 0x270) + 0x26c) != 2 || (in_EAX[9] != 0)))) {
      if (((*(int *)(iVar2 + 0x98) == 2) ||
          ((*(int *)(DAT_007a08e8 + 0x41c) != 6 && (*(int *)(DAT_007a08e8 + 0x41c) != 5)))) &&
         ((*(int *)(iVar2 + 0x270) == 0 ||
          (*(int *)(*(int *)(*(int *)(iVar2 + 0x270) + 0xc) + 0x44) == 0)))) {
        iVar2 = in_EAX[4];
        *(undefined4 *)(iVar2 + 0x168) = 0;
        *(undefined4 *)(iVar2 + 0x16c) = 0;
        FUN_00401841();
        piVar6 = (int *)(DAT_007a08e8 + 0x3a4);
        iVar2 = *piVar6;
        FUN_004149ea(iVar2,0,*(int *)(iVar2 + 0x66c + *in_EAX * 8));
        iVar2 = *piVar6;
        FUN_004149ea(iVar2,extraout_EDX,*(int *)(iVar2 + 0x66c + *in_EAX * 8));
        if (*(int *)(*(int *)(DAT_007992bc + 0x24) + 0x3c) != extraout_EDX_00) {
          FUN_00419ca5();
        }
      }
      else {
        iVar3 = FUN_0040182e();
        uVar4 = 0;
        if (iVar3 == 0) {
          in_EAX[0x11] = 0;
          if (((iVar2 != 0) && (in_EAX[9] == 0)) &&
             (FUN_00419ca5(), uVar4 = extraout_ECX, iVar5 = DAT_007a08e8,
             *(int *)(in_EAX[3] + 0x98) == 1)) {
            FUN_0041acc0(in_EAX);
            FUN_00419ff9();
            iVar2 = FUN_0041a041();
            if (iVar2 != 0) {
              FUN_0041a0d7();
            }
            FUN_0041a136();
            FUN_0041a191();
            FUN_0041a3c4((int)in_EAX);
            FUN_0041a49b();
            FUN_0041a66f(param_1);
            uVar4 = extraout_ECX_00;
            iVar5 = DAT_007a08e8;
          }
          puVar1 = *(undefined4 **)(*(int *)(iVar5 + 0x48) + 0x28);
          iVar2 = FUN_0041bced(uVar4,puVar1);
          if ((iVar2 == 0) && (puVar1[6] == 0)) {
            FUN_0041a62e();
          }
        }
        else {
          iVar2 = *(int *)(iVar5 + 4);
          *(undefined4 *)(iVar2 + 0x2c) = 0;
          *(undefined4 *)(iVar2 + 0x30) = 0;
          iVar2 = in_EAX[4];
          *(undefined4 *)(iVar2 + 0x168) = 0;
          *(undefined4 *)(iVar2 + 0x16c) = 0;
          FUN_00401841();
        }
      }
    }
    else {
      iVar2 = FUN_0041a041();
      if (iVar2 != 0) {
        FUN_0041a0d7();
      }
      FUN_0041a136();
      *(undefined4 *)(*(int *)(in_EAX[3] + 0x1a8) + 0x108c) = 0x3f800000;
    }
  }
  return;
}

