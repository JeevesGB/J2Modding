// FUN_0099dede at 0099dede

undefined4 __thiscall FUN_0099dede(int *param_1,uint param_2,undefined4 param_3,uint *param_4)

{
  uint uVar1;
  char cVar2;
  undefined4 uVar3;
  uint uVar4;
  int *local_8;
  
  local_8 = param_1;
  cVar2 = FUN_0099dc6d(param_2,&local_8,&param_2);
  if (cVar2 == '\0') {
    uVar3 = 0x80070057;
  }
  else {
    uVar1 = *param_4;
    if ((int)uVar1 < (int)param_2) {
      *param_4 = param_2;
      uVar3 = 0x8007007a;
    }
    else {
      uVar4 = param_2;
      if (uVar1 <= param_2) {
        uVar4 = uVar1;
      }
      uVar3 = (**(code **)(*(int *)*param_1 + 8))
                        (((int *)*param_1)[2] + (int)local_8,param_3,uVar4,param_4);
    }
  }
  return uVar3;
}

