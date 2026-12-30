// FUN_0087f896 at 0087f896

undefined4 * __fastcall FUN_0087f896(undefined4 *param_1)

{
  undefined4 uVar1;
  size_t sVar2;
  undefined4 *_Dst;
  char local_204 [512];
  
  uVar1 = FUN_0046f664(&DAT_00ca19e8);
  FUN_005d8620(local_204,uVar1);
  _Dst = param_1 + 0x208;
  _memset(_Dst,0,0x80);
  _memset(param_1 + 8,0,0x800);
  uVar1 = 0x40;
  sVar2 = _strlen(local_204);
  (*DAT_00cc756e)(0,0,local_204,sVar2 + 1,_Dst,uVar1);
  *param_1 = 0;
  return param_1;
}

