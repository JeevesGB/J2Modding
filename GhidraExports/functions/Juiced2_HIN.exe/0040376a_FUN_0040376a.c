// FUN_0040376a at 0040376a

undefined4 * __thiscall FUN_0040376a(void *this,undefined4 *param_1,char *param_2,char *param_3)

{
  undefined4 *puVar1;
  int in_EAX;
  int iVar2;
  int *piVar3;
  undefined4 extraout_ECX;
  
  puVar1 = param_1;
  *param_1 = CGameSound::vftable;
  param_1[1] = in_EAX;
  param_1[2] = 0;
  param_1[3] = 0;
  if (in_EAX == 0) {
    iVar2 = FUN_0052d380();
    puVar1[1] = iVar2;
  }
  else {
    FUN_0056f0c0();
  }
  if (DAT_007a0ad4 != 0) {
    param_1 = (undefined4 *)0x0;
    if (param_2 == (char *)0x0) {
      FUN_0044acb6();
    }
    else {
      FUN_00639400(*(int **)this,(int *)&param_2,param_2,0,2,3);
      FUN_0044acb6();
      FUN_0040c332((int *)&param_2);
    }
    piVar3 = FUN_0052fc60(&param_1,param_3);
    puVar1[2] = piVar3;
    FUN_0040392a(extraout_ECX,0);
    FUN_0040c332((int *)&param_1);
  }
  return puVar1;
}

