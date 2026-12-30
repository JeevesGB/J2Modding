// FUN_00926aad at 00926aad

float10 __thiscall FUN_00926aad(int param_1,undefined4 param_2,int *param_3)

{
  int iVar1;
  float10 fVar2;
  undefined4 uVar3;
  int local_c;
  int local_8;
  
  local_8 = 0;
  local_c = 0;
  if (*(int *)(param_1 + 0x30) != 0) {
    FUN_009266d5(param_2,*(int *)(param_1 + 0x30),&local_c);
    if (local_c != 0) {
      uVar3 = *(undefined4 *)(param_1 + 0x30);
      goto LAB_00926aef;
    }
  }
  uVar3 = *(undefined4 *)(param_1 + 0x2c);
LAB_00926aef:
  FUN_00926633(param_2,uVar3,&local_8);
  iVar1 = *param_3;
  *param_3 = 0;
  if (iVar1 == 0) {
    fVar2 = (float10)((float)local_8 * 0.125);
  }
  else {
    fVar2 = (float10)0;
  }
  return fVar2;
}

