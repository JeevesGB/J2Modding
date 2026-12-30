// FUN_0056f480 at 0056f480

undefined4 * FUN_0056f480(size_t param_1,undefined4 *param_2,int param_3)

{
  undefined1 uVar1;
  undefined4 *puVar2;
  undefined4 uVar3;
  int iVar4;
  float fVar5;
  size_t sVar6;
  int *piVar7;
  void *_Src;
  uint uVar8;
  int *local_8;
  
  sVar6 = param_1;
  fVar5 = (float)*(int *)(param_1 + 8);
  if (*(int *)(param_1 + 8) < 0) {
    fVar5 = fVar5 + 4.2949673e+09;
  }
  local_8 = (int *)(longlong)ROUND(fVar5 * -1.001);
  param_1 = 0xcU - (int)local_8;
  piVar7 = FUN_00571db0();
  _Src = (void *)FUN_0056e300(0xcU - (int)local_8,0x10,0,0,piVar7);
  uVar8 = FUN_0069b4f0(_Src,&param_1);
  if (uVar8 == 0) {
    FUN_0056f300(param_1 + 4,*(undefined4 *)(sVar6 + 0x14),0);
    if (local_8 != (int *)0x0) {
      local_8[3] = local_8[3] + 1;
      puVar2 = (undefined4 *)local_8[1];
      uVar3 = *(undefined4 *)(sVar6 + 8);
      *puVar2 = uVar3;
      if (param_3 != 0) {
        *(undefined1 *)puVar2 = *(undefined1 *)((int)puVar2 + 3);
        *(char *)((int)puVar2 + 3) = (char)uVar3;
        uVar1 = *(undefined1 *)((int)puVar2 + 1);
        *(undefined1 *)((int)puVar2 + 1) = *(undefined1 *)((int)puVar2 + 2);
        *(undefined1 *)((int)puVar2 + 2) = uVar1;
      }
      _memcpy(puVar2 + 1,_Src,param_1);
      local_8[3] = local_8[3] + -1;
      FUN_0056e3b0((int)_Src);
      puVar2 = param_2;
      iVar4 = *(int *)(*local_8 + 4);
      *param_2 = local_8;
      InterlockedIncrement((LONG *)(iVar4 + 4 + (int)local_8));
      local_8 = (int *)(*(int *)(*local_8 + 4) + (int)local_8);
      uVar8 = InterlockedDecrement(local_8 + 1);
      if ((uVar8 & 0x3fff) == 0) {
        if (0x4000 < (uVar8 & 0x7ffc000)) {
          (**(code **)(*local_8 + 0xc))();
        }
        FUN_0056f130();
      }
      return puVar2;
    }
  }
  FUN_0056e3b0((int)_Src);
  *param_2 = 0;
  return param_2;
}

