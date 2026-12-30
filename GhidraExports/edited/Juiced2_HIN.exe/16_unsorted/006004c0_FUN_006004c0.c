// FUN_006004c0 at 006004c0

undefined4 FUN_006004c0(int param_1,undefined4 param_2)

{
  float fVar1;
  float fVar2;
  float fVar3;
  char cVar4;
  int in_EAX;
  float *pfVar5;
  int iVar6;
  undefined3 extraout_var;
  float *unaff_EDI;
  undefined4 uStack_48;
  float afStack_38 [3];
  undefined1 auStack_2c [16];
  float fStack_1c;
  float fStack_18;
  float fStack_14;
  float fStack_c;
  
  uStack_48 = param_2;
  pfVar5 = (float *)(**(code **)(**(int **)(param_1 + 4) + 0x14))();
  fVar1 = pfVar5[1];
  fVar2 = pfVar5[2];
  fVar3 = *pfVar5;
  fStack_1c = unaff_EDI[1] * fVar1 + unaff_EDI[2] * fVar2 + fVar3 * *unaff_EDI + unaff_EDI[3];
  fStack_18 = unaff_EDI[4] * fVar3 + unaff_EDI[5] * fVar1 + unaff_EDI[6] * fVar2 + unaff_EDI[7];
  fStack_14 = unaff_EDI[8] * fVar3 + unaff_EDI[9] * fVar1 + unaff_EDI[10] * fVar2 + unaff_EDI[0xb];
  fStack_c = pfVar5[4];
  iVar6 = FUN_005b0870(in_EAX,&fStack_1c);
  if (iVar6 == 0) {
    return 0;
  }
  iVar6 = (**(code **)(**(int **)(param_1 + 4) + 0x18))(param_2,&stack0xffffffc4,auStack_2c);
  if ((iVar6 != 0) &&
     (cVar4 = FUN_005b0a30(&uStack_48,afStack_38,(float *)&uStack_48),
     CONCAT31(extraout_var,cVar4) == 0)) {
    return 0;
  }
  return 1;
}

