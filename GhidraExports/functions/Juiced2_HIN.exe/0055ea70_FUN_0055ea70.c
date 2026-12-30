// FUN_0055ea70 at 0055ea70

undefined4 FUN_0055ea70(int *param_1)

{
  char cVar1;
  char cVar2;
  undefined1 uVar3;
  undefined1 uVar4;
  undefined1 uVar5;
  undefined1 uVar6;
  char *pcVar7;
  int iVar8;
  char *pcVar9;
  float10 fVar10;
  float10 fVar11;
  float10 fVar12;
  float10 fVar13;
  undefined4 local_64;
  char acStack_48 [68];
  
  fVar10 = (float10)(**(code **)(*param_1 + 0xc))();
  fVar11 = (float10)(**(code **)(*param_1 + 0xc))();
  fVar12 = (float10)(**(code **)(*param_1 + 0xc))();
  fVar13 = (float10)(**(code **)(*param_1 + 0xc))();
  pcVar7 = (char *)(**(code **)(*param_1 + 4))();
  pcVar9 = acStack_48;
  do {
    cVar2 = *pcVar7;
    *pcVar9 = cVar2;
    pcVar7 = pcVar7 + 1;
    pcVar9 = pcVar9 + 1;
  } while (cVar2 != '\0');
  iVar8 = 7;
  pcVar9 = acStack_48;
  pcVar7 = "(null)";
  do {
    if (iVar8 == 0) break;
    iVar8 = iVar8 + -1;
    cVar1 = *pcVar7;
    cVar2 = *pcVar9;
    pcVar9 = pcVar9 + 1;
    pcVar7 = pcVar7 + 1;
  } while (cVar2 == cVar1);
  uVar3 = (**(code **)(*param_1 + 8))();
  uVar4 = (**(code **)(*param_1 + 8))();
  uVar5 = (**(code **)(*param_1 + 8))();
  uVar6 = (**(code **)(*param_1 + 8))();
  local_64 = CONCAT31(CONCAT21(CONCAT11(uVar3,uVar4),uVar5),uVar6);
  FUN_005552e0((float)fVar10,(float)fVar11,(float)fVar12,(float)fVar13,local_64);
  return 1;
}

