// FUN_00904476 at 00904476

undefined4 FUN_00904476(char *param_1,uint param_2,uint *param_3)

{
  char cVar1;
  byte bVar2;
  char cVar3;
  uint uVar4;
  
  *param_3 = 0x200;
  while( true ) {
    while( true ) {
      if ((param_2 == 0) || (cVar1 = *param_1, cVar1 == '\0')) {
        return 1;
      }
      if (cVar1 != '\x01') break;
      param_1 = param_1 + 1;
      param_2 = param_2 - 1;
    }
    if (((param_2 < 2) || (bVar2 = param_1[1], bVar2 < 2)) || (uVar4 = (uint)bVar2, param_2 < uVar4)
       ) break;
    if (cVar1 == '\x02') {
      if (bVar2 != 4) {
        return 0;
      }
      cVar1 = param_1[2];
      cVar3 = param_1[3];
      *param_3 = (uint)CONCAT11(cVar1,cVar3);
      if (CONCAT11(cVar1,cVar3) < 0x58) {
        *param_3 = 0x200;
      }
    }
    param_1 = param_1 + uVar4;
    param_2 = param_2 - uVar4;
  }
  return 0;
}

