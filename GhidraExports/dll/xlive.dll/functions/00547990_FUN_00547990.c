// FUN_00547990 at 00547990

void FUN_00547990(uint param_1,short *param_2)

{
  ulonglong uVar1;
  short *psVar2;
  uint uVar3;
  undefined *puVar4;
  uint uVar5;
  uint local_8;
  
  FUN_0054791c(param_1,&param_1,&local_8);
  psVar2 = param_2;
  param_2[7] = (short)((param_1 + 1) % 7);
  uVar3 = FUN_005478a7(param_1);
  uVar5 = uVar3 + 1;
  param_1 = uVar3 / 100 + param_1 + ((uVar3 * -0x16d - uVar3 / 400) - (uVar3 >> 2));
  if ((uVar5 % 400 == 0) || ((uVar5 % 100 != 0 && ((uVar5 & 3) == 0)))) {
    puVar4 = &DAT_00405280;
  }
  else {
    puVar4 = &DAT_0040529c;
  }
  uVar5 = 1;
  do {
    if (param_1 < *(ushort *)(puVar4 + uVar5 * 2)) {
      param_1 = param_1 + (1 - *(short *)(puVar4 + uVar5 * 2 + -2));
      break;
    }
    uVar5 = uVar5 + 1;
  } while (uVar5 < 0xd);
  *psVar2 = (short)uVar3 + 0x641;
  psVar2[2] = (short)param_1;
  psVar2[1] = (short)uVar5;
  uVar1 = ((ulonglong)local_8 / 1000) / 0x3c;
  psVar2[5] = (short)(((ulonglong)local_8 / 1000) % 0x3c);
  psVar2[3] = (short)(uVar1 / 0x3c);
  param_2._0_2_ = (short)(local_8 % 1000);
  psVar2[4] = (short)(uVar1 % 0x3c);
  psVar2[6] = (short)param_2;
  return;
}

