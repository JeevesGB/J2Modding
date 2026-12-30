// FUN_006114c0 at 006114c0

int __thiscall FUN_006114c0(void *this,uint param_1,uint param_2,uint param_3)

{
  int iVar1;
  uint uVar2;
  uint uVar3;
  int iVar4;
  uint uVar5;
  int unaff_ESI;
  uint uVar6;
  
  iVar1 = 0;
  uVar5 = 1;
  switch(unaff_ESI) {
  case 0x14:
    this = (void *)((int)this * 3);
    uVar5 = 3;
    break;
  case 0x15:
  case 0x16:
  case 0x1f:
  case 0x20:
  case 0x21:
  case 0x22:
  case 0x23:
  case 0x72:
    this = (void *)((int)this * 4);
    uVar5 = 4;
    break;
  case 0x17:
  case 0x18:
  case 0x19:
  case 0x1a:
  case 0x1d:
  case 0x1e:
  case 0x28:
  case 0x33:
  case 0x51:
    this = (void *)((int)this * 2);
    uVar5 = 2;
    break;
  case 0x24:
    this = (void *)((int)this * 8);
    uVar5 = 8;
    break;
  case 0x74:
    this = (void *)((int)this << 4);
    uVar5 = 0x10;
  }
  uVar2 = 0;
  if (param_3 != 0) {
    do {
      uVar6 = param_1 >> ((byte)uVar2 & 0x1f);
      if (((((unaff_ESI == 0x31545844) || (unaff_ESI == 0x32545844)) || (unaff_ESI == 0x33545844))
          || ((unaff_ESI == 0x34545844 || (unaff_ESI == 0x35545844)))) &&
         (uVar6 = uVar6 >> 2, uVar6 == 0)) {
        uVar6 = 1;
      }
      uVar3 = (uint)this >> ((byte)uVar2 & 0x1f);
      if (((unaff_ESI == 0x31545844) || (unaff_ESI == 0x32545844)) ||
         ((unaff_ESI == 0x33545844 || ((unaff_ESI == 0x34545844 || (unaff_ESI == 0x35545844)))))) {
        uVar3 = uVar3 >> 2;
      }
      if (uVar3 < uVar5) {
        uVar3 = uVar5;
      }
      iVar4 = uVar3 * uVar6;
      if (unaff_ESI == 0x31545844) {
        iVar4 = iVar4 * 8;
      }
      else if ((((unaff_ESI == 0x32545844) || (unaff_ESI == 0x33545844)) ||
               (unaff_ESI == 0x34545844)) || (unaff_ESI == 0x35545844)) {
        iVar4 = iVar4 * 0x10;
      }
      iVar1 = iVar1 + iVar4 * param_2;
      param_2 = param_2 >> 1;
      if (param_2 == 0) {
        param_2 = 1;
      }
      uVar2 = uVar2 + 1;
    } while (uVar2 < param_3);
  }
  return iVar1;
}

