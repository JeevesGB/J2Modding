// FUN_00930e0d at 00930e0d

void FUN_00930e0d(int param_1,byte *param_2,uint param_3)

{
  int iVar1;
  byte bVar2;
  uint uVar3;
  int iVar4;
  byte *pbVar5;
  byte *_Dst;
  
  _Dst = param_2;
  uVar3 = (uint)*(byte *)(param_1 + 0xfb);
  if (param_3 == 0xff) {
    memcpy(param_2,(void *)(*(int *)(param_1 + 0xdc) + 1),uVar3 * *(int *)(param_1 + 0xb8) + 7 >> 3)
    ;
  }
  else {
    iVar4 = *(int *)(param_1 + 0xdc);
    iVar1 = *(int *)(param_1 + 0xb8);
    if (uVar3 == 1) {
      pbVar5 = (byte *)(iVar4 + 1);
      param_2 = (byte *)0x80;
      iVar4 = 7;
      for (; iVar1 != 0; iVar1 = iVar1 + -1) {
        if (((uint)param_2 & param_3) != 0) {
          bVar2 = (byte)iVar4;
          *_Dst = (byte)(0x7f7f >> (7 - bVar2 & 0x1f)) & *_Dst |
                  (*pbVar5 >> (bVar2 & 0x1f) & 1) << (bVar2 & 0x1f);
        }
        if (iVar4 == 0) {
          pbVar5 = pbVar5 + 1;
          iVar4 = 7;
          _Dst = _Dst + 1;
        }
        else {
          iVar4 = iVar4 + -1;
        }
        if (param_2 == (byte *)0x1) {
          param_2 = (byte *)0x80;
        }
        else {
          param_2 = (byte *)((int)param_2 >> 1);
        }
      }
    }
    else if (uVar3 == 2) {
      pbVar5 = (byte *)(iVar4 + 1);
      param_2 = (byte *)0x80;
      iVar4 = 6;
      for (; iVar1 != 0; iVar1 = iVar1 + -1) {
        if (((uint)param_2 & param_3) != 0) {
          bVar2 = (byte)iVar4;
          *_Dst = (byte)(0x3f3f >> (6 - bVar2 & 0x1f)) & *_Dst |
                  (*pbVar5 >> (bVar2 & 0x1f) & 3) << (bVar2 & 0x1f);
        }
        if (iVar4 == 0) {
          pbVar5 = pbVar5 + 1;
          iVar4 = 6;
          _Dst = _Dst + 1;
        }
        else {
          iVar4 = iVar4 + -2;
        }
        if (param_2 == (byte *)0x1) {
          param_2 = (byte *)0x80;
        }
        else {
          param_2 = (byte *)((int)param_2 >> 1);
        }
      }
    }
    else {
      pbVar5 = (byte *)(iVar4 + 1);
      if (uVar3 == 4) {
        param_2 = (byte *)0x80;
        iVar4 = 4;
        for (; iVar1 != 0; iVar1 = iVar1 + -1) {
          if (((uint)param_2 & param_3) != 0) {
            bVar2 = (byte)iVar4;
            *_Dst = (byte)(0xf0f >> (4 - bVar2 & 0x1f)) & *_Dst |
                    (*pbVar5 >> (bVar2 & 0x1f) & 0xf) << (bVar2 & 0x1f);
          }
          if (iVar4 == 0) {
            pbVar5 = pbVar5 + 1;
            iVar4 = 4;
            _Dst = _Dst + 1;
          }
          else {
            iVar4 = iVar4 + -4;
          }
          if (param_2 == (byte *)0x1) {
            param_2 = (byte *)0x80;
          }
          else {
            param_2 = (byte *)((int)param_2 >> 1);
          }
        }
      }
      else {
        uVar3 = (uint)(*(byte *)(param_1 + 0xfb) >> 3);
        param_2._3_1_ = 0x80;
        for (; iVar1 != 0; iVar1 = iVar1 + -1) {
          if ((param_2._3_1_ & (byte)param_3) != 0) {
            memcpy(_Dst,pbVar5,uVar3);
          }
          pbVar5 = pbVar5 + uVar3;
          _Dst = _Dst + uVar3;
          if (param_2._3_1_ == 1) {
            param_2._3_1_ = 0x80;
          }
          else {
            param_2._3_1_ = param_2._3_1_ >> 1;
          }
        }
      }
    }
  }
  return;
}

