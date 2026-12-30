// FUN_008ba619 at 008ba619

undefined4 FUN_008ba619(undefined4 param_1,undefined4 param_2,undefined4 param_3)

{
  CBaseControlWindow *this;
  int iVar1;
  undefined4 uVar2;
  
  this = (CBaseControlWindow *)FUN_00543191(0x18);
  if (this == (CBaseControlWindow *)0x0) {
    this = (CBaseControlWindow *)0x0;
  }
  else {
    *(undefined4 *)this = 0;
    *(undefined4 *)(this + 4) = 0;
    *(undefined4 *)(this + 8) = 0;
    *(undefined4 *)(this + 0xc) = 0;
    *(undefined4 *)(this + 0x10) = 0;
    *(undefined4 *)(this + 0x14) = 0;
  }
  if (this != (CBaseControlWindow *)0x0) {
    iVar1 = FUN_0088ff68(param_2);
    if (iVar1 != 0) {
      iVar1 = FUN_0088ff68(param_3);
      if (iVar1 != 0) {
        uVar2 = FUN_009c6370(param_1,L"1445_AboutTextScene.xur",this,0);
        goto LAB_008ba67f;
      }
    }
  }
  uVar2 = 0x8007000e;
LAB_008ba67f:
  if (this != (CBaseControlWindow *)0x0) {
    CBaseControlWindow::_scalar_deleting_destructor_(this,1);
  }
  return uVar2;
}

