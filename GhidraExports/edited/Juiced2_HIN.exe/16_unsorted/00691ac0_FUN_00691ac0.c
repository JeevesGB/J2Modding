// FUN_00691ac0 at 00691ac0

void __thiscall FUN_00691ac0(void *this,undefined4 *param_1)

{
  byte bVar1;
  int iVar2;
  byte *pbVar3;
  int *piVar4;
  void *_Dst;
  undefined4 extraout_ECX;
  byte *unaff_ESI;
  
  iVar2 = FUN_00691b60(this,param_1,unaff_ESI);
  if (iVar2 == -1) {
    pbVar3 = unaff_ESI;
    do {
      bVar1 = *pbVar3;
      pbVar3 = pbVar3 + 1;
    } while (bVar1 != 0);
    piVar4 = FUN_00571db0();
    _Dst = (void *)FUN_0056e300(pbVar3 + (1 - (int)(unaff_ESI + 1)),0x10,0,0,piVar4);
    pbVar3 = unaff_ESI;
    do {
      bVar1 = *pbVar3;
      pbVar3 = pbVar3 + 1;
    } while (bVar1 != 0);
    _memcpy(_Dst,unaff_ESI,(size_t)(pbVar3 + (1 - (int)(unaff_ESI + 1))));
    FUN_005a6890();
    FUN_00691b60(extraout_ECX,param_1,unaff_ESI);
  }
  return;
}

