// FUN_0098a9fd at 0098a9fd

undefined4 *
FUN_0098a9fd(undefined4 param_1,ushort param_2,void *param_3,ushort param_4,void *param_5)

{
  uint uVar1;
  undefined4 *puVar2;
  rsize_t _DstSize;
  
  uVar1 = 0x40;
  if (0x3f < param_2) {
    uVar1 = (uint)param_2;
  }
  puVar2 = malloc(((uint)param_4 + uVar1 * 2) * 4 + 0x14);
  if (puVar2 != (undefined4 *)0x0) {
    _DstSize = (uint)param_4 * 4;
    *puVar2 = param_1;
    *(ushort *)(puVar2 + 3) = param_4;
    *(ushort *)(puVar2 + 1) = param_2;
    puVar2[4] = puVar2 + 5;
    memcpy_s(puVar2 + 5,_DstSize,param_5,_DstSize);
    puVar2[2] = (void *)(puVar2[4] + _DstSize);
    memcpy_s((void *)(puVar2[4] + _DstSize),(uint)param_2 << 3,param_3,(uint)param_2 << 3);
  }
  return puVar2;
}

