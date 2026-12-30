// FUN_004de37f at 004de37f

void FUN_004de37f(ushort *param_1,int param_2,undefined4 *param_3,short *param_4)

{
  ushort uVar1;
  ushort uVar2;
  ushort uVar3;
  short sVar4;
  
  uVar1 = *param_1;
  uVar2 = param_1[1];
  uVar3 = *(ushort *)(param_2 + 2);
  if (uVar3 < uVar2) {
    if ((int)((uint)uVar2 - (uint)uVar3) <= (int)(uint)(uVar1 >> 1)) {
      *param_3 = 1;
      sVar4 = uVar2 - uVar3;
      goto LAB_004de3ee;
    }
    *param_3 = 0;
    sVar4 = (uVar3 - uVar2) + uVar1;
  }
  else {
    if ((int)(uint)(uVar1 >> 1) <= (int)((uint)uVar3 - (uint)uVar2)) {
      *param_3 = 1;
      sVar4 = (uVar2 - uVar3) + uVar1;
LAB_004de3ee:
      *param_4 = sVar4;
      return;
    }
    *param_3 = 0;
    sVar4 = uVar3 - uVar2;
  }
  *param_4 = sVar4;
  return;
}

