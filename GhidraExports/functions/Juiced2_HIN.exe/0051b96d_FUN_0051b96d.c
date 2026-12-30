// FUN_0051b96d at 0051b96d

void FUN_0051b96d(int *param_1)

{
  void *this;
  int iVar1;
  uint *puVar2;
  void *this_00;
  int *piVar3;
  int iVar4;
  
  piVar3 = param_1 + 1;
  if (*piVar3 == 0) {
    iVar4 = 0;
    do {
      puVar2 = FUN_004f43b2((uint)(1 < iVar4));
      iVar1 = DAT_007a08e8;
      *piVar3 = (int)puVar2;
      this = *(void **)(*(int *)(iVar1 + 0x48) + 8);
      FUN_004fefb2(this,puVar2 + 5,*(undefined4 **)((int)this + 8),(int *)puVar2[2],(int *)puVar2[3]
                   ,0,0);
      iVar4 = iVar4 + 1;
      piVar3 = piVar3 + 1;
    } while (iVar4 < 4);
    param_1[5] = 0x70;
    FUN_0051b9d8(this_00,param_1);
    *param_1 = 1;
  }
  return;
}

