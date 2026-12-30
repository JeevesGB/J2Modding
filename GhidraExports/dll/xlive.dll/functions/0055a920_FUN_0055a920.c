// FUN_0055a920 at 0055a920

longlong FUN_0055a920(uint *param_1)

{
  uint uVar1;
  longlong lVar2;
  
  uVar1 = param_1[3];
  lVar2 = __allmul(uVar1 >> 0x18 | (uVar1 & 0xff0000) >> 8 | (uVar1 & 0xff00) << 8 | uVar1 << 0x18,0
                   ,0,1);
  return lVar2 + (ulonglong)*param_1;
}

