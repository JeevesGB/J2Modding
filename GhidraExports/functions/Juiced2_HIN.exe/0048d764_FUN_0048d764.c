// FUN_0048d764 at 0048d764

void FUN_0048d764(float param_1)

{
  float fVar1;
  bool bVar2;
  bool bVar3;
  int *in_EAX;
  int iVar4;
  int *piVar5;
  void *extraout_ECX;
  void *extraout_ECX_00;
  void *extraout_ECX_01;
  void *extraout_ECX_02;
  void *extraout_ECX_03;
  void *extraout_ECX_04;
  void *extraout_ECX_05;
  void *extraout_ECX_06;
  void *extraout_ECX_07;
  void *pvVar6;
  undefined4 *puVar7;
  
  bVar2 = false;
  fVar1 = (float)in_EAX[8];
  in_EAX[8] = (int)(fVar1 - param_1);
  if (fVar1 - param_1 < 0.0) {
    in_EAX[8] = 0;
  }
  FUN_0048d90a();
  pvVar6 = extraout_ECX;
  if (*(int *)(DAT_007992a8 + 0x18) == 0xc) {
    FUN_0048ddaf(param_1);
    pvVar6 = extraout_ECX_00;
  }
  for (piVar5 = (int *)in_EAX[0x12]; piVar5 != (int *)in_EAX[0x13]; piVar5 = piVar5 + 1) {
    FUN_0048ac79(pvVar6,*piVar5,param_1);
    pvVar6 = extraout_ECX_01;
  }
  for (puVar7 = (undefined4 *)in_EAX[0x12]; puVar7 != (undefined4 *)in_EAX[0x13];
      puVar7 = puVar7 + 1) {
    FUN_0048ad7e((int *)*puVar7,param_1);
    pvVar6 = extraout_ECX_02;
  }
  iVar4 = FUN_0048d5b3(pvVar6,in_EAX);
  pvVar6 = extraout_ECX_03;
  if (*(int *)(DAT_007a08e8 + 0x41c) == 6) {
    bVar2 = true;
    piVar5 = (int *)FUN_00409b54();
    pvVar6 = extraout_ECX_04;
    if (((*piVar5 != 0) && (iVar4 != 0)) &&
       (bVar3 = true, *(int *)(iVar4 + 0x17c) != *(int *)(iVar4 + 0x18c))) goto LAB_0048d824;
  }
  bVar3 = false;
LAB_0048d824:
  if (bVar2) {
    FUN_00499328();
    pvVar6 = extraout_ECX_05;
  }
  if (bVar3) {
    iVar4 = (*(int *)(iVar4 + 0x18c) <= *(int *)(iVar4 + 0x17c)) + 2;
    FUN_00409b54();
    FUN_0045826f(iVar4);
    FUN_00499328();
    pvVar6 = extraout_ECX_06;
    if (iVar4 == 2) {
      FUN_00409b54();
      FUN_00523919(0);
      FUN_00499328();
      piVar5 = (int *)FUN_00409b54();
      FUN_005239db(*piVar5,(undefined4 *)0x0,1);
      FUN_00499328();
      pvVar6 = extraout_ECX_07;
    }
  }
  FUN_0048d466(pvVar6,in_EAX);
  return;
}

