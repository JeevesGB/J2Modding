// FUN_00669680 at 00669680

undefined4 FUN_00669680(int param_1)

{
  float fVar1;
  float *in_EAX;
  int iVar2;
  float *pfVar3;
  float local_20 [8];
  
  *(undefined4 *)(param_1 + 0xcc) = 0;
  *(undefined4 *)(param_1 + 0xb8) = 0;
  *(undefined4 *)(param_1 + 0xa4) = 0;
  *(undefined4 *)(param_1 + 0x90) = 0;
  switch(*(undefined4 *)(param_1 + 0xd0)) {
  case 1:
    *in_EAX = *(float *)(param_1 + 0x80);
    in_EAX[1] = *(float *)(param_1 + 0x84);
    fVar1 = *(float *)(param_1 + 0x88);
    break;
  case 2:
    pfVar3 = (float *)FUN_00668690((void *)0x0,param_1);
    *in_EAX = *pfVar3;
    in_EAX[1] = pfVar3[1];
    fVar1 = pfVar3[2];
    break;
  case 3:
    pfVar3 = FUN_00668830(local_20,param_1,(void *)0x0,(void *)0x1,2);
    *in_EAX = *pfVar3;
    in_EAX[1] = pfVar3[1];
    fVar1 = pfVar3[2];
    break;
  case 4:
    iVar2 = FUN_00669180(in_EAX);
    if (iVar2 == 2) {
      return 2;
    }
  default:
    goto switchD_006696b5_default;
  }
  in_EAX[2] = fVar1;
switchD_006696b5_default:
  if ((*(int *)(param_1 + 0xd0) == 4) && (*(int *)(param_1 + 0xcc) == 0)) {
    FUN_006685b0();
  }
  if ((2 < *(int *)(param_1 + 0xd0)) && (*(int *)(param_1 + 0xb8) == 0)) {
    FUN_006685b0();
  }
  if ((1 < *(int *)(param_1 + 0xd0)) && (*(int *)(param_1 + 0xa4) == 0)) {
    FUN_006685b0();
  }
  if ((1 < *(int *)(param_1 + 0xd0)) && (*(int *)(param_1 + 0x90) == 0)) {
    FUN_006685b0();
  }
  return 1;
}

