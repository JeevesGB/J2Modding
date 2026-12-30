// FUN_007f6320 at 007f6320

void * FUN_007f6320(int param_1,uint param_2)

{
  int iVar1;
  uint uVar2;
  void *pvVar3;
  uint uVar4;
  uint uVar5;
  uint uVar6;
  
  uVar2 = param_2;
  pvVar3 = _malloc(param_2 * 2);
  uVar4 = param_2 / 7;
  uVar5 = 0;
  uVar6 = 0;
  do {
    param_2 = 0;
    if (uVar4 != 0xffffffff) {
      do {
        if (uVar2 <= uVar5) break;
        iVar1 = uVar5 * 2;
        param_2 = param_2 + 1;
        uVar5 = uVar5 + 1;
        *(short *)((int)pvVar3 + (uint)*(ushort *)(param_1 + iVar1) * 2) = (short)uVar6;
      } while (param_2 < uVar4 + 1);
    }
    uVar6 = uVar6 + 1;
    if (6 < uVar6) {
      return pvVar3;
    }
  } while( true );
}

