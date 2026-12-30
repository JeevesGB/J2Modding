// FUN_0091c00e at 0091c00e

int FUN_0091c00e(short *param_1,float param_2,uint param_3,undefined4 param_4,int *param_5)

{
  float fVar1;
  int *piVar2;
  int *piVar3;
  int iVar4;
  undefined4 uVar5;
  bool bVar6;
  
  piVar2 = param_5;
  if ((param_5 == (int *)0x0) || (param_2 < 1.0)) {
    return -0x7ff8ffa9;
  }
  param_3 = param_3 & 0xe;
  if ((param_1 == (short *)0x0) || (*param_1 == 0)) {
    piVar3 = (int *)FUN_00967818();
  }
  else {
    piVar3 = (int *)FUN_00967726(param_1);
  }
  if (((piVar3 == (int *)0x0) || (piVar3[1] == 0)) || (*piVar3 == 0)) {
    return -0x7fff0001;
  }
  bVar6 = DAT_00ab5d4d == '\0';
  *piVar2 = 0;
  if (bVar6) {
    fVar1 = 0.0;
  }
  else {
    fVar1 = 150.0;
    if (param_2 <= 150.0) goto LAB_0091c091;
  }
  param_2 = fVar1;
LAB_0091c091:
  EnterCriticalSection((LPCRITICAL_SECTION)&DAT_00ab5d30);
  param_1 = (short *)FUN_0091a7ad(piVar3,param_2,param_3);
  if ((param_1 == (short *)0x0) &&
     (iVar4 = FUN_0091bf84(piVar3,param_2,param_3,&param_1), iVar4 < 0)) {
    LeaveCriticalSection((LPCRITICAL_SECTION)&DAT_00ab5d30);
  }
  else {
    iVar4 = (int)param_1;
    uVar5 = FUN_0091fd5f();
    *(undefined4 *)(iVar4 + 0x10) = uVar5;
    LeaveCriticalSection((LPCRITICAL_SECTION)&DAT_00ab5d30);
    *param_5 = iVar4;
    iVar4 = 0;
  }
  return iVar4;
}

