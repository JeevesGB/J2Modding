// FUN_004e376a at 004e376a

int FUN_004e376a(uint *param_1,uint *param_2,int param_3)

{
  uint uVar1;
  uint uVar2;
  uint *puVar3;
  int iVar4;
  
  puVar3 = param_2;
  iVar4 = FUN_009828af(&param_2,param_2);
  if (-1 < iVar4) {
    if (param_3 == 0) {
      memcpy(param_1,param_2,*puVar3);
    }
    else {
      uVar1 = *puVar3;
      if (uVar1 == 1) {
        *(char *)param_1 = (char)*param_2;
      }
      else if (uVar1 == 2) {
        *(ushort *)param_1 = CONCAT11((char)(short)*param_2,(char)((ushort)(short)*param_2 >> 8));
      }
      else if (uVar1 == 4) {
        uVar1 = *param_2;
        *param_1 = uVar1 >> 0x18 | (uVar1 & 0xff0000) >> 8 | (uVar1 & 0xff00) << 8 | uVar1 << 0x18;
      }
      else if (uVar1 == 8) {
        uVar1 = *param_2;
        uVar2 = param_2[1];
        *param_1 = uVar2 >> 0x18 | (uVar2 & 0xff0000) >> 8 | (uVar2 & 0xff00) << 8 | uVar2 << 0x18;
        param_1[1] = uVar1 >> 0x18 | (uVar1 & 0xff0000) >> 8 | (uVar1 & 0xff00) << 8 | uVar1 << 0x18
        ;
      }
      else {
        iVar4 = -0x7ff8fff3;
      }
    }
  }
  return iVar4;
}

