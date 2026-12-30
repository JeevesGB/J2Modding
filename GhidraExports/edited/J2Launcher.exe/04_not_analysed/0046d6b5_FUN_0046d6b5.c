// FUN_0046d6b5 at 0046d6b5

char FUN_0046d6b5(undefined4 param_1,undefined4 param_2,int param_3,char param_4,byte param_5)

{
  char cVar1;
  int iVar2;
  char *_Format;
  char local_204 [512];
  
  iVar2 = FUN_0053f70a();
  if ((iVar2 == 0) || (param_4 != '\0')) {
    if (((param_5 & 2) != 0) && (param_3 != 0)) {
      iVar2 = FUN_0053f682();
      if ((iVar2 != 0) && (param_4 == '\0')) {
        _Format = s_7001B7B69925565A37940C5329576FF0_00c60200;
        goto LAB_0046d73d;
      }
    }
    if ((param_5 & 1) != 0) {
      iVar2 = FUN_004892ab();
      if (iVar2 != 0) {
        _Format = s_7001B7B69925565A37940C5329576FF0_00c60148;
        goto LAB_0046d73d;
      }
    }
    cVar1 = '\0';
  }
  else {
    _Format = s_7001B7B69925565A37940C5329576FF0_00c602b8;
LAB_0046d73d:
    _sprintf(local_204,_Format);
    FUN_00597110(local_204);
    cVar1 = (iVar2 != 1) + '\x01';
  }
  return cVar1;
}

