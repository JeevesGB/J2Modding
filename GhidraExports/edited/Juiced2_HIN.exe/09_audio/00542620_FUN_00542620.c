// FUN_00542620 at 00542620

int FUN_00542620(void)

{
  uint in_EAX;
  int *piVar1;
  int iVar2;
  undefined4 *puVar3;
  int iVar4;
  
  piVar1 = FUN_00571db0();
  iVar2 = FUN_0056e300(-(uint)((int)((ulonglong)in_EAX * 0x2c >> 0x20) != 0) |
                       (uint)((ulonglong)in_EAX * 0x2c),0x10,0,0,piVar1);
  if (iVar2 == 0) {
    iVar2 = 0;
  }
  else {
    iVar4 = in_EAX - 1;
    if (-1 < iVar4) {
      puVar3 = (undefined4 *)(iVar2 + 0xc);
      do {
        puVar3[-3] = CJETSndSourceInstance::vftable;
        puVar3[-2] = 48000;
        *puVar3 = 0;
        puVar3[1] = 0;
        puVar3[2] = 0;
        puVar3[3] = 0;
        puVar3[4] = 0;
        puVar3[5] = 0;
        puVar3[6] = 0;
        puVar3[7] = 0;
        puVar3 = puVar3 + 0xb;
        iVar4 = iVar4 + -1;
      } while (-1 < iVar4);
      return iVar2;
    }
  }
  return iVar2;
}

