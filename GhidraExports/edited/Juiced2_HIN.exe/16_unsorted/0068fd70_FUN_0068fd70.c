// FUN_0068fd70 at 0068fd70

void FUN_0068fd70(void *param_1,void *param_2,undefined4 param_3,uint param_4)

{
  char *pcVar1;
  uint uVar2;
  char *in_EAX;
  char *pcVar3;
  int *piVar4;
  void *pvVar5;
  undefined4 uVar6;
  char cVar7;
  void *this;
  undefined4 *unaff_EDI;
  
  cVar7 = *in_EAX;
  pcVar1 = (char *)(unaff_EDI + 5);
  pcVar3 = pcVar1;
  if (cVar7 != '\0') {
    do {
      *pcVar3 = cVar7;
      cVar7 = pcVar3[(int)(in_EAX + (1 - (int)pcVar1))];
      pcVar3 = pcVar3 + 1;
    } while (cVar7 != '\0');
  }
  *pcVar3 = '\0';
  unaff_EDI[3] = param_3;
  unaff_EDI[4] = param_4;
  piVar4 = FUN_00571db0();
  pvVar5 = (void *)FUN_0056e300(-(uint)((int)((ulonglong)param_4 * 0xc >> 0x20) != 0) |
                                (uint)((ulonglong)param_4 * 0xc),0x10,0,0,piVar4);
  *unaff_EDI = pvVar5;
  _memcpy(pvVar5,param_1,unaff_EDI[4] * 0xc);
  uVar2 = unaff_EDI[4];
  piVar4 = FUN_00571db0();
  pvVar5 = (void *)FUN_0056e300(-(uint)((int)((ulonglong)uVar2 * 0xc >> 0x20) != 0) |
                                (uint)((ulonglong)uVar2 * 0xc),0x10,0,0,piVar4);
  unaff_EDI[1] = pvVar5;
  _memcpy(pvVar5,param_2,unaff_EDI[4] * 0xc);
  uVar6 = FUN_00691ac0(this,&DAT_007c8bac);
  unaff_EDI[2] = uVar6;
  return;
}

