// FUN_0053f757 at 0053f757

undefined4 FUN_0053f757(int param_1,int param_2)

{
  int *piVar1;
  undefined4 uVar2;
  int iVar3;
  char *_Str;
  size_t sVar4;
  int iVar5;
  int iVar6;
  int *piVar7;
  int *piVar8;
  int local_c;
  int local_8;
  
  if (param_2 == 0) {
    uVar2 = 0;
  }
  else {
    if (param_1 == 0) {
      param_1 = thunk_FUN_004e323f(0);
    }
    iVar3 = 0;
    do {
      iVar5 = *(int *)(param_2 + iVar3 * 4);
      if (iVar5 == 0) break;
      if (param_1 == iVar5) goto LAB_0053f899;
      iVar3 = iVar3 + 1;
    } while (iVar3 < 1000);
    *(int *)(param_2 + iVar3 * 4) = param_1;
    iVar3 = *(int *)(*(int *)(param_1 + 0x3c) + param_1 + 0x80);
    if (iVar3 != 0) {
      piVar1 = (int *)(iVar3 + param_1);
      piVar7 = piVar1 + 3;
      iVar3 = *piVar7;
      local_c = 0;
      piVar8 = piVar1;
      while (iVar3 != 0) {
        _Str = (char *)(*piVar7 + param_1);
        sVar4 = _strlen(_Str);
        if ((sVar4 != 0) && (iVar3 = thunk_FUN_004e323f(_Str), iVar3 != 0)) {
          uVar2 = thunk_FUN_004e323f(_Str,param_2);
          iVar3 = FUN_0053f757(uVar2);
          if (iVar3 == 0) {
            return 0;
          }
          iVar3 = *piVar8;
          if (iVar3 == 0) break;
          local_8 = 0;
          piVar7 = (int *)(piVar8[4] + param_1);
          if (*piVar7 != 0) {
            iVar5 = 0;
            piVar8 = piVar7;
            do {
              iVar5 = FUN_0053f63a(*piVar8,param_1,iVar5 + iVar3 + param_1);
              if (((iVar5 != 0) &&
                  (((iVar6 = FUN_00475555(0), iVar6 == 0 || (piVar8 < (int *)0x80000000)) ||
                   ((int *)0xbfffffff < piVar8)))) &&
                 (iVar5 = FUN_0053f57c(piVar8,iVar5,0), iVar5 == 0)) {
                return 0;
              }
              local_8 = local_8 + 1;
              iVar5 = local_8 * 4;
              piVar8 = piVar7 + local_8;
            } while (*piVar8 != 0);
          }
        }
        local_c = local_c + 1;
        piVar8 = piVar1 + local_c * 5;
        piVar7 = piVar8 + 3;
        iVar3 = *piVar7;
      }
    }
LAB_0053f899:
    uVar2 = 1;
  }
  return uVar2;
}

