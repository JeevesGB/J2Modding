// FUN_008bd310 at 008bd310

int __thiscall FUN_008bd310(uint3 param_1,short *param_2,undefined4 *param_3,uint *param_4)

{
  int iVar1;
  undefined4 uVar2;
  undefined4 uStack_8;
  
  uStack_8 = (uint)(param_1 & 0xffff);
  if ((param_2 == (short *)0x0) || (*param_2 == 0)) {
    iVar1 = 0;
  }
  else {
    iVar1 = CreateIdentityHandle(param_2,0xff,&param_2);
    if (-1 < iVar1) {
      iVar1 = HasPersistedCredential(param_2,L"ps:membernameonly",(int)&uStack_8 + 2);
      if (-1 < iVar1) {
        iVar1 = HasPersistedCredential(param_2,L"ps:password",(int)&uStack_8 + 3);
      }
      CloseIdentityHandle(param_2);
    }
  }
  if ((uStack_8._2_1_ == '\0') && (uStack_8._3_1_ == '\0')) {
    uVar2 = 0;
  }
  else {
    uVar2 = 1;
  }
  *param_3 = uVar2;
  *param_4 = (uint)(uStack_8._3_1_ != '\0');
  return iVar1;
}

