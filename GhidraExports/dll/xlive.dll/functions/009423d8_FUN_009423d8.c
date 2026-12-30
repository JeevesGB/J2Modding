// FUN_009423d8 at 009423d8

int FUN_009423d8(undefined4 param_1,undefined4 param_2,undefined4 *param_3)

{
  undefined4 *puVar1;
  undefined4 *puVar2;
  int iVar3;
  
  puVar1 = param_3;
  if (param_3 == (undefined4 *)0x0) {
    iVar3 = -0x7ff8ffa9;
  }
  else {
    *param_3 = 0;
    iVar3 = FUN_00942119(param_1,&param_3);
    puVar2 = param_3;
    if (-1 < iVar3) {
      if (param_3[0xb] == 0) {
        iVar3 = -0x7fcffffe;
      }
      else {
        iVar3 = FUN_0093e5b3(param_2,&param_3);
        if (-1 < iVar3) {
          iVar3 = (*(code *)puVar2[0xb])(param_1,puVar1);
        }
      }
    }
  }
  return iVar3;
}

