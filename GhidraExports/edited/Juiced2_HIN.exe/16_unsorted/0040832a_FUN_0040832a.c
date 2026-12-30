// FUN_0040832a at 0040832a

void FUN_0040832a(int param_1)

{
  uint uVar1;
  char *_Str1;
  int iVar2;
  int *piVar3;
  undefined4 *puVar4;
  int extraout_EDX;
  int iVar5;
  char *_Str2;
  
  if (DAT_007a08e8[0x13] != 0) {
    _Str2 = "Tunnel";
    _Str1 = (char *)(**(code **)(**(int **)(*(int *)(DAT_007a08e8[0x13] + 8) + 8) + 0x54))();
    iVar2 = __stricmp(_Str1,_Str2);
    if (iVar2 != 0) {
      return;
    }
  }
  iVar2 = 0;
  if (0 < *DAT_007992b8) {
    iVar5 = 0;
    piVar3 = DAT_007992b8;
    do {
      if (*(int *)((int)piVar3 + iVar5 + 0x18) != 0) {
        FUN_004f22d4((int *)((int)piVar3 + iVar5 + 4));
        piVar3 = DAT_007992b8;
      }
      iVar2 = iVar2 + 1;
      iVar5 = iVar5 + 0x78;
    } while (iVar2 < *piVar3);
  }
  piVar3 = FUN_00571db0();
  piVar3 = (int *)FUN_00401063(0xb8,0x10,0,0,piVar3);
  if (piVar3 != (int *)0x0) {
    FUN_004cdf7a(piVar3);
  }
  FUN_00408529();
  FUN_0056f0d0();
  FUN_004ce7b6((int *)DAT_007a08e8[0x13],0);
  if (*(int *)(DAT_007a08e8[0x13] + 0x40) == 0) {
    iVar2 = FUN_00516b31(-1);
    iVar2 = FUN_0051b07e(iVar2);
    if ((iVar2 == 0) && (piVar3 = (int *)FUN_005169e2(), (piVar3[1] - *piVar3 & 0xfffffffcU) != 0))
    {
      iVar2 = FUN_005169e2();
      uVar1 = *(uint *)(iVar2 + 0x10);
      piVar3 = (int *)FUN_005169e2();
      if ((uint)(piVar3[1] - *piVar3 >> 2) <= uVar1) {
        iVar2 = FUN_005169e2();
        *(undefined4 *)(iVar2 + 0x10) = 0;
      }
      FUN_005169e2();
      FUN_005169e2();
      FUN_004cea2e();
      FUN_00466950(DAT_007a08e8[0x22],0,0,1,1,(int *)0x0);
      FUN_004ce916(DAT_007a08e8);
    }
  }
  if (param_1 != 0) {
    puVar4 = (undefined4 *)FUN_00516b31(-1);
    *(undefined4 *)(*(int *)(extraout_EDX + 100) + 0x898) = *puVar4;
    iVar2 = *(int *)(extraout_EDX + 100);
    *(undefined4 *)(iVar2 + 0x890) = 2;
    *(undefined4 *)(iVar2 + 0x880) = 2;
    if (*(int *)((int)*(void **)(extraout_EDX + 100) + 0x884) == 0) {
      FUN_005182fd(*(void **)(extraout_EDX + 100));
    }
  }
  return;
}

