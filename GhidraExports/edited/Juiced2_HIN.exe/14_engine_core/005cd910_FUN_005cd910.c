// FUN_005cd910 at 005cd910

void FUN_005cd910(undefined4 *param_1)

{
  int *piVar1;
  float fVar2;
  uint *puVar3;
  float unaff_EBX;
  float *unaff_ESI;
  float unaff_EDI;
  float fStack_44;
  float *pfStack_40;
  undefined4 uStack_3c;
  float *pfStack_38;
  undefined4 uStack_34;
  float fStack_28;
  float fStack_24;
  float local_20;
  float afStack_1c [6];
  
  unaff_ESI[9] = 0.0;
  unaff_ESI[8] = 0.0;
  unaff_ESI[10] = 0.0;
  unaff_ESI[0xd] = 0.0;
  unaff_ESI[0xc] = 0.0;
  unaff_ESI[0xe] = 0.0;
  unaff_ESI[0x10] = 1.12104e-44;
  unaff_ESI[0x12] = 0.0;
  unaff_ESI[0x11] = 0.0;
  unaff_ESI[0x13] = 0.0;
  unaff_ESI[0x16] = 0.0;
  unaff_ESI[0x15] = 0.0;
  unaff_ESI[0x17] = 0.0;
  unaff_ESI[0x19] = 1.12104e-44;
  uStack_34 = 0xc;
  pfStack_38 = &local_20;
  uStack_3c = 0x5cd95f;
  (**(code **)(*(int *)*param_1 + 0x14))();
  uStack_3c = 0xc;
  pfStack_40 = afStack_1c;
  fStack_44 = 8.526866e-39;
  (**(code **)(*(int *)*param_1 + 0x14))();
  *unaff_ESI = unaff_EDI;
  unaff_ESI[1] = unaff_EBX;
  unaff_ESI[2] = fStack_28;
  unaff_ESI[4] = fStack_24;
  unaff_ESI[5] = local_20;
  unaff_ESI[6] = afStack_1c[0];
  if ((((*unaff_ESI == 3.4028235e+38) && (unaff_ESI[1] == 3.4028235e+38)) &&
      (unaff_ESI[2] == 3.4028235e+38)) &&
     (((unaff_ESI[4] == -3.4028235e+38 && (unaff_ESI[5] == -3.4028235e+38)) &&
      (unaff_ESI[6] == -3.4028235e+38)))) {
    unaff_ESI[2] = 0.0;
    unaff_ESI[1] = 0.0;
    *unaff_ESI = 0.0;
    unaff_ESI[6] = 0.0;
    unaff_ESI[5] = 0.0;
    unaff_ESI[4] = 0.0;
  }
  fStack_44 = 5.60519e-45;
  (**(code **)(*(int *)*param_1 + 0x14))(&pfStack_38);
  if (pfStack_40 != (float *)0x0) {
    piVar1 = FUN_00571db0();
    fVar2 = (float)FUN_0056e300(pfStack_40,0x10,0,0,piVar1);
    unaff_ESI[0x1b] = fVar2;
    (**(code **)(*(int *)*param_1 + 0x14))(fVar2,pfStack_40);
    fStack_44 = unaff_ESI[0x1b];
    puVar3 = FUN_005ceb70((int *)&fStack_44);
    unaff_ESI[0x1a] = (float)puVar3;
    return;
  }
  unaff_ESI[0x1a] = 0.0;
  return;
}

