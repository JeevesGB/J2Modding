// FUN_0053fd50 at 0053fd50

undefined4 FUN_0053fd50(void)

{
  void *_Src;
  int *piVar1;
  int iVar2;
  int unaff_ESI;
  void *_Dst;
  undefined4 uVar3;
  undefined4 *puVar4;
  undefined1 *puVar5;
  undefined4 local_10;
  undefined4 local_c;
  undefined1 auStack_8 [4];
  undefined1 auStack_4 [4];
  
  local_10 = 0;
  local_c = 0;
  _Src = *(void **)(unaff_ESI + 0x94);
  piVar1 = (int *)(**(code **)(**(int **)(unaff_ESI + 0xc0) + 0x34))();
  puVar5 = auStack_4;
  puVar4 = &local_10;
  uVar3 = *(undefined4 *)(unaff_ESI + 8);
  _Dst = (void *)0x0;
  iVar2 = (**(code **)(*piVar1 + 0x2c))(piVar1,0,uVar3,puVar4,puVar5,&local_c,auStack_8,0);
  if (-1 < iVar2) {
    if (_Dst != (void *)0x0) {
      _memcpy(_Dst,_Src,*(size_t *)(unaff_ESI + 8));
    }
    piVar1 = (int *)(**(code **)(**(int **)(unaff_ESI + 0xc0) + 0x34))();
    iVar2 = (**(code **)(*piVar1 + 0x4c))(piVar1,_Dst,puVar5,uVar3,puVar4);
    if (iVar2 < 0) {
      return 1;
    }
  }
  return 0;
}

