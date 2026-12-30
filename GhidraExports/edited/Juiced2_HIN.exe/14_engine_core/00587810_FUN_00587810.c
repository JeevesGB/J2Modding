// FUN_00587810 at 00587810

void FUN_00587810(undefined4 *param_1)

{
  undefined4 *unaff_ESI;
  
  *unaff_ESI = *param_1;
  unaff_ESI[1] = param_1[1];
  *(undefined2 *)(unaff_ESI + 2) = *(undefined2 *)(param_1 + 2);
  unaff_ESI[3] = param_1[3];
  unaff_ESI[4] = param_1[4];
  unaff_ESI[5] = param_1[5];
  unaff_ESI[6] = param_1[6];
  FUN_0062da80();
  unaff_ESI[0xb] = param_1[0xb];
  *(undefined8 *)(unaff_ESI + 0xc) = *(undefined8 *)(param_1 + 0xc);
  *(undefined8 *)(unaff_ESI + 0xe) = *(undefined8 *)(param_1 + 0xe);
  *(undefined8 *)(unaff_ESI + 0x10) = *(undefined8 *)(param_1 + 0x10);
  unaff_ESI[0x12] = param_1[0x12];
  unaff_ESI[0x13] = param_1[0x13];
  unaff_ESI[0x14] = param_1[0x14];
  return;
}

