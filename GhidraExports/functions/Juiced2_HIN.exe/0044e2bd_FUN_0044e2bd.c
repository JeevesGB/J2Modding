// FUN_0044e2bd at 0044e2bd

void __fastcall FUN_0044e2bd(undefined4 param_1,float *param_2,int param_3)

{
  int in_EAX;
  void *this;
  float fVar1;
  int iVar2;
  undefined4 uVar3;
  uint local_18;
  uint local_14;
  
  iVar2 = *(int *)(in_EAX + 0x270);
  fVar1 = 0.0;
  if ((0.0 < *(float *)(iVar2 + 0x2c0) || *(float *)(iVar2 + 0x2c0) == 0.0) ||
     (*(int *)(iVar2 + 0x5c) == 0)) {
    if ((*param_2 == 1.5) && (*(int *)(iVar2 + 0x5c) != 0)) goto LAB_0044e322;
  }
  else {
    fVar1 = *(float *)(*(int *)(DAT_007a08e8 + 4) + 0x24) + *param_2;
    *param_2 = fVar1;
    if (1.5 <= fVar1) {
      fVar1 = 1.5;
    }
  }
  *param_2 = fVar1;
LAB_0044e322:
  if (1.5 <= *param_2) {
    FUN_0040c3c2(&local_18);
    local_14 = local_18;
    FUN_0040c515(&local_18);
    uVar3 = 0;
    iVar2 = 0;
    this = (void *)FUN_00409944(param_3);
    FUN_0044ec58(this,iVar2,uVar3);
    if (local_18 != 0) {
      FUN_0056e3b0(local_18);
    }
  }
  return;
}

