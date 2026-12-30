// FUN_0040ada1 at 0040ada1

void __thiscall FUN_0040ada1(void *this,int *param_1)

{
  int iVar1;
  int *piVar2;
  int iVar3;
  char *pcVar4;
  undefined4 extraout_ECX;
  float10 fVar5;
  char acStack_58 [32];
  float fStack_38;
  float fStack_34;
  float fStack_30;
  float fStack_28;
  float fStack_24;
  float fStack_20;
  uint local_c;
  
  local_c = DAT_00765ed0 ^ (uint)acStack_58;
  pcVar4 = (char *)(**(code **)(*param_1 + 4))();
  FUN_00570730(extraout_ECX,acStack_58,pcVar4);
  fVar5 = (float10)(**(code **)(*param_1 + 0xc))();
  fStack_38 = (float)fVar5;
  fVar5 = (float10)(**(code **)(*param_1 + 0xc))();
  fStack_34 = (float)fVar5;
  fVar5 = (float10)(**(code **)(*param_1 + 0xc))();
  fStack_30 = (float)fVar5;
  fVar5 = (float10)(**(code **)(*param_1 + 0xc))();
  fStack_28 = (float)fVar5;
  fVar5 = (float10)(**(code **)(*param_1 + 0xc))();
  fStack_24 = (float)fVar5;
  fVar5 = (float10)(**(code **)(*param_1 + 0xc))();
  fStack_20 = (float)fVar5;
  piVar2 = *(int **)((int)this + 4);
  if (piVar2[1] == piVar2[2] * 0x48 + *piVar2) {
    FUN_0040ca7b();
  }
  iVar3 = piVar2[1];
  iVar1 = iVar3 + 0x48;
  piVar2[1] = iVar1;
  if (iVar3 != 0) {
    FUN_0040c7e6(iVar1,(undefined4 *)acStack_58);
  }
  __security_check_cookie(local_c ^ (uint)acStack_58);
  return;
}

