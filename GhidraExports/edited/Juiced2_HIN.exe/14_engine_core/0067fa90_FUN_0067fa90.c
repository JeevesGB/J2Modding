// FUN_0067fa90 at 0067fa90

void __thiscall
FUN_0067fa90(void *this,char *param_1,ushort param_2,ushort param_3,ushort param_4,
            undefined4 param_5,void *param_6)

{
  char cVar1;
  int iVar2;
  undefined4 *puVar3;
  void *_Dst;
  int iVar4;
  size_t _Size;
  undefined4 *unaff_ESI;
  char *pcVar5;
  
  unaff_ESI[0x10] = 0;
  unaff_ESI[0xf] = 0;
  unaff_ESI[0x11] = 0;
  unaff_ESI[3] = (uint)param_3;
  unaff_ESI[1] = param_5;
  *unaff_ESI = this;
  iVar4 = 0;
  unaff_ESI[7] = 0;
  unaff_ESI[4] = (uint)param_4;
  unaff_ESI[6] = (uint)param_2;
  if ((param_2 & 1) != 0) {
    iVar4 = 4;
  }
  if ((param_2 & 2) != 0) {
    iVar4 = iVar4 + 0xc;
  }
  if ((param_2 & 4) != 0) {
    iVar4 = iVar4 + 0x10;
  }
  if ((param_2 & 8) != 0) {
    iVar4 = iVar4 + 6;
  }
  if ((param_2 & 0x10) != 0) {
    iVar4 = iVar4 + 8;
  }
  iVar2 = 0;
  unaff_ESI[5] = iVar4;
  if (param_1 != (char *)0x0) {
    cVar1 = *param_1;
    while (cVar1 != '\0') {
      iVar2 = iVar2 + 1;
      cVar1 = param_1[iVar2];
    }
  }
  FUN_00691bd0(unaff_ESI + 0xf);
  pcVar5 = (char *)unaff_ESI[0xf];
  cVar1 = *param_1;
  while (cVar1 != '\0') {
    param_1 = param_1 + 1;
    *pcVar5 = cVar1;
    pcVar5 = pcVar5 + 1;
    cVar1 = *param_1;
  }
  *pcVar5 = '\0';
  _Size = ((uint)param_4 - (uint)param_3) * unaff_ESI[5];
  if (_Size != 0) {
    puVar3 = (undefined4 *)FUN_00571ed0();
    _Dst = (void *)FUN_0056e300(_Size,0x10,0,0,puVar3);
    unaff_ESI[7] = _Dst;
    _memcpy(_Dst,param_6,_Size);
  }
  return;
}

