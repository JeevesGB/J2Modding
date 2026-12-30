// FUN_004cf7ae at 004cf7ae

void FUN_004cf7ae(int *param_1)

{
  int iVar1;
  int iVar2;
  int iVar3;
  void *this;
  char *pcVar4;
  
  if (param_1[0xe] == 0) {
    iVar1 = *(int *)(*(int *)(DAT_007a08e8 + 0x88) + 0x3c);
    if (iVar1 != 0) {
      FUN_0056f0c0();
    }
    FUN_004167e2(*(int *)(DAT_007a08e8 + 0x3c8),"VP_CONFIG_DECAL");
    iVar2 = DAT_007a08e8;
    iVar3 = FUN_00466e62(param_1[0x10]);
    FUN_00415134(*(void **)(iVar2 + 0x3a4),iVar3);
    if (*(int *)(iVar1 + 0x1a70) == 2) {
      pcVar4 = "DecalRightClose";
    }
    else {
      pcVar4 = "DecalLeftClose";
    }
    FUN_004152a3(this,pcVar4,0,0,0);
    FUN_004ce7b6(param_1,1);
    param_1[0xe] = 1;
    FUN_0056f0d0();
  }
  return;
}

