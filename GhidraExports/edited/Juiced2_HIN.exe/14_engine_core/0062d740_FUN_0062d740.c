// FUN_0062d740 at 0062d740

void FUN_0062d740(undefined4 *param_1)

{
  undefined4 *unaff_ESI;
  
  *unaff_ESI = *param_1;
  unaff_ESI[1] = param_1[1];
  unaff_ESI[2] = param_1[2];
  FUN_0062d7a0(param_1 + 3);
  unaff_ESI[7] = param_1[7];
  FUN_0062da80();
  unaff_ESI[0xc] = param_1[0xc];
  unaff_ESI[0xd] = param_1[0xd];
  unaff_ESI[0xe] = param_1[0xe];
  unaff_ESI[0x10] = param_1[0x10];
  return;
}

