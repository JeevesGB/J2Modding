// FUN_0057c280 at 0057c280

undefined4 * FUN_0057c280(int *param_1,undefined4 *param_2,int param_3)

{
  int iVar1;
  uint *in_EAX;
  int *piVar2;
  char *pcVar3;
  int unaff_EDI;
  
  if (((unaff_EDI == *param_1) || (param_3 != 0)) || (*in_EAX < *(uint *)(unaff_EDI + 0x10))) {
    piVar2 = FUN_00571db0();
    pcVar3 = (char *)FUN_00401063(0x18,0x10,0x56,"d:\\src\\jet\\jetSTL\\stl/_new.h",piVar2);
    if ((uint *)(pcVar3 + 0x10) != (uint *)0x0) {
      *(uint *)(pcVar3 + 0x10) = *in_EAX;
      *(uint *)(pcVar3 + 0x14) = in_EAX[1];
    }
    *(char **)(unaff_EDI + 8) = pcVar3;
    iVar1 = *param_1;
    if (unaff_EDI == iVar1) {
      *(char **)(iVar1 + 4) = pcVar3;
      *(char **)(*param_1 + 0xc) = pcVar3;
    }
    else if (unaff_EDI == *(int *)(iVar1 + 8)) {
      *(char **)(iVar1 + 8) = pcVar3;
    }
  }
  else {
    piVar2 = FUN_00571db0();
    pcVar3 = (char *)FUN_00401063(0x18,0x10,0x56,"d:\\src\\jet\\jetSTL\\stl/_new.h",piVar2);
    if ((uint *)(pcVar3 + 0x10) != (uint *)0x0) {
      *(uint *)(pcVar3 + 0x10) = *in_EAX;
      *(uint *)(pcVar3 + 0x14) = in_EAX[1];
    }
    *(char **)(unaff_EDI + 0xc) = pcVar3;
    if (unaff_EDI == *(int *)(*param_1 + 0xc)) {
      *(char **)(*param_1 + 0xc) = pcVar3;
    }
  }
  pcVar3[8] = '\0';
  pcVar3[9] = '\0';
  pcVar3[10] = '\0';
  pcVar3[0xb] = '\0';
  pcVar3[0xc] = '\0';
  pcVar3[0xd] = '\0';
  pcVar3[0xe] = '\0';
  pcVar3[0xf] = '\0';
  *(int *)(pcVar3 + 4) = unaff_EDI;
  FUN_0040d0a2(pcVar3);
  param_1[1] = param_1[1] + 1;
  *param_2 = pcVar3;
  return param_2;
}

