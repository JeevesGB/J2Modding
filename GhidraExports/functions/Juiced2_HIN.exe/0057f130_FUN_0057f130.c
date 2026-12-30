// FUN_0057f130 at 0057f130

void __thiscall
FUN_0057f130(void *this,undefined2 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4,
            undefined4 param_5,undefined4 param_6,uint *param_7)

{
  uint uVar1;
  undefined2 in_AX;
  void *_Src;
  uint *_Src_00;
  int unaff_ESI;
  
  *(undefined2 *)(unaff_ESI + 2) = 0;
  *(undefined2 *)(unaff_ESI + 4) = in_AX;
  *(undefined2 *)(unaff_ESI + 6) = 0xffff;
  *(undefined2 *)(unaff_ESI + 8) = 0xffff;
  *(undefined4 *)(unaff_ESI + 0xc) = 6;
  uVar1 = *(uint *)this;
  if (uVar1 == 0) {
    _Src = (void *)0x0;
  }
  else {
    _Src = (void *)((int)this + 4);
  }
  if (uVar1 < 0x97) {
    if ((_Src == (void *)0x0) || (uVar1 == 0)) {
      *(undefined4 *)(unaff_ESI + 0xf4) = 0;
    }
    else {
      *(uint *)(unaff_ESI + 0xf4) = uVar1;
      _memcpy((void *)(unaff_ESI + 0xf8),_Src,uVar1);
    }
  }
  uVar1 = *param_7;
  if (uVar1 == 0) {
    _Src_00 = (uint *)0x0;
  }
  else {
    _Src_00 = param_7 + 1;
  }
  if (uVar1 < 0x97) {
    if ((_Src_00 == (uint *)0x0) || (uVar1 == 0)) {
      *(undefined4 *)(unaff_ESI + 400) = 0;
    }
    else {
      *(uint *)(unaff_ESI + 400) = uVar1;
      _memcpy((void *)(unaff_ESI + 0x194),_Src_00,uVar1);
    }
  }
  *(undefined2 *)(unaff_ESI + 0x16) = param_1;
  *(undefined4 *)(unaff_ESI + 0x10) = 0;
  *(undefined2 *)(unaff_ESI + 0x14) = 0xffff;
  FUN_00589e80((undefined4 *)(unaff_ESI + 0x18));
  *(undefined4 *)(unaff_ESI + 0x7c) = param_3;
  *(undefined4 *)(unaff_ESI + 0x8c) = 0;
  *(undefined4 *)(unaff_ESI + 0x80) = param_4;
  *(undefined4 *)(unaff_ESI + 0x84) = param_5;
  *(undefined4 *)(unaff_ESI + 0x88) = param_6;
  return;
}

