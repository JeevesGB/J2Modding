// FUN_00988bd4 at 00988bd4

undefined4 __thiscall FUN_00988bd4(undefined4 *param_1,undefined4 param_2,int param_3)

{
  undefined4 *puVar1;
  undefined4 uVar2;
  int iVar3;
  void *_Buf1;
  uint uVar4;
  uint uVar5;
  undefined4 *local_8;
  
  local_8 = param_1;
  uVar2 = FUN_00987ab3(param_3,*(undefined4 *)(param_3 + 1));
  iVar3 = FUN_0075f249(param_1[10],*(undefined2 *)(param_1[9] + 6),uVar2);
  if (iVar3 != 0) {
    param_3 = CONCAT13(param_3._3_1_,0xec8b55);
    _Buf1 = (void *)FUN_00987a88(uVar2);
    if ((_Buf1 != (void *)0x0) && (iVar3 = _memcmp(_Buf1,&param_3,3), iVar3 == 0)) {
      local_8 = (undefined4 *)0x0;
      FUN_009889df(param_2,uVar2,&local_8);
      puVar1 = local_8;
      if ((local_8 != (undefined4 *)0x0) && (local_8[4] == 1)) {
        uVar4 = (param_1[2] + param_1[1]) - (int)_Buf1;
        if (0xfff < uVar4) {
          uVar4 = 0x1000;
        }
        uVar5 = FUN_007cbf79(_Buf1,uVar4);
        if ((int)uVar5 <= (int)uVar4) {
          uVar4 = uVar5;
        }
        uVar2 = FUN_00988ff0(_Buf1,uVar4 + (int)_Buf1);
        puVar1[2] = uVar2;
        *puVar1 = 1;
        puVar1[3] = uVar4;
      }
    }
  }
  return 1;
}

