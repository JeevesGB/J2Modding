// FUN_008ec54d at 008ec54d

int FUN_008ec54d(undefined4 param_1,int param_2,int param_3,int *param_4)

{
  undefined4 *puVar1;
  int iVar2;
  
  iVar2 = FUN_00543057(param_1,0x14,param_4);
  if (-1 < iVar2) {
    puVar1 = (undefined4 *)*param_4;
    *puVar1 = 0;
    puVar1[1] = 0;
    puVar1[2] = 0;
    puVar1[3] = 0;
    puVar1[4] = 0;
    *(int *)(*param_4 + 4) = param_3;
    *(int *)(*param_4 + 8) = param_2 * param_3;
    iVar2 = FUN_00543057(param_1,*(int *)(*param_4 + 8) * 0xc,*param_4 + 0x10);
    if (iVar2 < 0) {
      *(undefined4 *)(*param_4 + 8) = 0;
      FUN_008ec441(*param_4,0);
    }
    else {
      memset(*(void **)(*param_4 + 0x10),0,*(int *)(*param_4 + 8) * 0xc);
    }
  }
  return iVar2;
}

