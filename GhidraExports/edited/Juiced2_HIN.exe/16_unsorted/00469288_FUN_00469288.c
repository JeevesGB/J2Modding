// FUN_00469288 at 00469288

void FUN_00469288(int *param_1)

{
  char cVar1;
  char *pcVar2;
  uint uVar3;
  int iVar4;
  char *pcVar5;
  float10 fVar6;
  float fVar7;
  float afStack_ac [2];
  float fStack_a4;
  uint uStack_a0;
  int iStack_9c;
  char acStack_90 [64];
  char acStack_50 [68];
  uint local_c;
  
  local_c = DAT_00765ed0 ^ (uint)afStack_ac;
  pcVar2 = (char *)(**(code **)(*param_1 + 4))();
  pcVar5 = acStack_50;
  do {
    cVar1 = *pcVar2;
    pcVar2 = pcVar2 + 1;
    *pcVar5 = cVar1;
    pcVar5 = pcVar5 + 1;
  } while (cVar1 != '\0');
  pcVar2 = (char *)(**(code **)(*param_1 + 4))();
  pcVar5 = acStack_90;
  do {
    cVar1 = *pcVar2;
    pcVar2 = pcVar2 + 1;
    *pcVar5 = cVar1;
    pcVar5 = pcVar5 + 1;
  } while (cVar1 != '\0');
  FUN_0046835d(acStack_90);
  uVar3 = FUN_00468393(acStack_90);
  iVar4 = (**(code **)(*param_1 + 8))();
  fVar7 = (float)iVar4;
  FUN_005173a2(fVar7);
  FUN_0040c3eb(&uStack_a0);
  param_1[9] = 0;
  afStack_ac[0] = 0.0;
  fVar6 = (float10)(**(code **)(*param_1 + 0xc))();
  fStack_a4 = (float)fVar6;
  if (param_1[9] == 0) {
    fVar6 = (float10)(**(code **)(*param_1 + 0xc))();
    afStack_ac[0] = (float)fVar6;
  }
  FUN_00463254((void *)(-(uint)((iStack_9c - uStack_a0 & 0xfffffffe) != 0) & uStack_a0),uVar3,
               (int)fVar7,(uint)afStack_ac[0]);
  if (uStack_a0 != 0) {
    FUN_0056e3b0(uStack_a0);
  }
  __security_check_cookie(local_c ^ (uint)afStack_ac);
  return;
}

