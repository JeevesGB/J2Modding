// FUN_00418e71 at 00418e71

float10 __thiscall FUN_00418e71(float *param_1,float param_2)

{
  undefined4 *puVar1;
  void *this;
  int in_EAX;
  int iVar2;
  int iVar3;
  float local_10;
  float local_c [2];
  
  puVar1 = *(undefined4 **)(in_EAX + 0x14);
  iVar2 = FUN_004919bd();
  this = (void *)*puVar1;
  iVar2 = (iVar2 - *(int *)((int)this + 0x140)) / 0x70;
  iVar3 = FUN_00418b74(this,iVar2);
  local_c[0] = (float)iVar3;
  if (iVar3 < 0) {
    local_c[0] = local_c[0] + 4.2949673e+09;
  }
  iVar2 = FUN_00418b74(this,iVar2);
  local_10 = (float)iVar2;
  if (iVar2 < 0) {
    local_10 = local_10 + 4.2949673e+09;
  }
  FUN_005c1360(local_c,&local_10,param_2,*param_1);
  return ((float10)local_10 + (float10)local_c[0]) * (float10)0.5;
}

