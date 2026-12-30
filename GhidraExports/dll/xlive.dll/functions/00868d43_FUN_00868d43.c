// FUN_00868d43 at 00868d43

undefined4 FUN_00868d43(undefined4 param_1,undefined4 *param_2,int param_3,undefined4 *param_4)

{
  void *_Dst;
  undefined4 *puVar1;
  undefined4 uVar2;
  int iVar3;
  undefined4 *puVar4;
  
  puVar1 = (undefined4 *)FUN_0086886f(0x10);
  if (puVar1 == (undefined4 *)0x0) {
    uVar2 = 0xc000009a;
  }
  else {
    iVar3 = *(ushort *)(param_3 + 8) + 10;
    puVar4 = (undefined4 *)FUN_0086886f(iVar3);
    if (puVar4 == (undefined4 *)0x0) {
      uVar2 = 0xc000009a;
    }
    else {
      *puVar4 = *param_2;
      puVar4[1] = param_2[1];
      *(undefined2 *)(puVar4 + 2) = *(undefined2 *)(param_3 + 8);
      _Dst = (void *)((int)puVar4 + 10);
      *(void **)_Dst = _Dst;
      memcpy(_Dst,*(void **)(param_3 + 0xc),(uint)*(ushort *)(param_3 + 8));
      puVar1[2] = iVar3;
      puVar1[1] = 0xd5;
      puVar1[3] = puVar4;
      *puVar1 = *param_4;
      *param_4 = puVar1;
      uVar2 = 0;
    }
  }
  return uVar2;
}

