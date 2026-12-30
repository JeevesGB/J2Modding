// FUN_00607520 at 00607520

void FUN_00607520(void)

{
  float fVar1;
  int iVar2;
  uint uVar3;
  int iVar4;
  int *unaff_EDI;
  int local_14 [5];
  
  iVar4 = unaff_EDI[9];
  if (iVar4 != 0) {
    if ((((iVar4 != 0) && (unaff_EDI[10] == 0)) && (iVar2 = *unaff_EDI, iVar2 != 0)) &&
       (*(int **)(iVar2 + 4) == unaff_EDI)) {
      if (0.0 <= *(float *)(iVar2 + 8)) {
        unaff_EDI[1] = *(int *)(iVar2 + 0xc);
      }
      fVar1 = (float)unaff_EDI[1];
      if (0.0 <= fVar1) {
        if (((int *)unaff_EDI[3])[0xe] == 0) {
          local_14[1] = 0;
          local_14[0] = 0;
          local_14[2] = 0;
          uVar3 = (**(code **)(*(int *)unaff_EDI[3] + 0x68))();
          FUN_00607cc0(uVar3);
          FUN_00602680((int *)unaff_EDI[3],local_14);
          if (local_14[0] != 0) {
            FUN_0056e3b0(local_14[0]);
          }
        }
        if (fVar1 == 0.0) {
          iVar4 = FUN_00607090();
          if (*(int *)(iVar4 + 0x2598) == 0) goto LAB_00607604;
        }
        if (*(int *)(unaff_EDI[3] + 0x38) != 0) {
          FUN_005a2160(unaff_EDI[4] * 0x84 + *(int *)(unaff_EDI[3] + 0x38),fVar1);
        }
LAB_00607604:
        uVar3 = FUN_00457ec2((void *)unaff_EDI[3],0.0);
        if (uVar3 == 0) {
          DAT_007a0de8 = DAT_007a0de8 + 1;
        }
        else {
          DAT_007a0de4 = DAT_007a0de4 + 1;
        }
        iVar4 = *unaff_EDI;
        if (iVar4 != 0) {
          unaff_EDI[1] = -0x40000000;
          *(undefined4 *)(iVar4 + 4) = 0;
          *(undefined4 *)(iVar4 + 0x14) = 0;
          *(undefined4 *)(iVar4 + 8) = 0xc0000000;
          *unaff_EDI = 0;
        }
        unaff_EDI[10] = 1;
        unaff_EDI[0xb] = (int)fVar1;
        unaff_EDI[9] = 0;
        return;
      }
    }
    unaff_EDI[9] = iVar4 + 1;
  }
  return;
}

