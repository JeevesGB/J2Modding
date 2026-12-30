// FUN_0053f3b0 at 0053f3b0

undefined4 * __thiscall FUN_0053f3b0(void *this,undefined4 *param_1)

{
  undefined *puVar1;
  int iVar2;
  int *piVar3;
  undefined4 uVar4;
  size_t _Size;
  void *_Src;
  char local_218 [264];
  char local_110 [268];
  
  FUN_00570730(this,local_218,"%s.wav");
  _strncpy(local_110,local_218,0x104);
  if (DAT_007a0be0 == 0) {
    FUN_005737c0();
  }
  puVar1 = FUN_00573720();
  iVar2 = FUN_0056e300(0x138,0x10,0,0,(undefined4 *)(puVar1 + 8));
  if (iVar2 == 0) {
    piVar3 = (int *)0x0;
  }
  else {
    piVar3 = (int *)FUN_00541550();
  }
  FUN_005412e0((uint)local_110);
  uVar4 = (**(code **)(*piVar3 + 8))();
  param_1[0x23] = uVar4;
  _Size = (**(code **)(*piVar3 + 0x10))();
  _Src = (void *)(**(code **)(*piVar3 + 4))();
  _memcpy(param_1 + 2,_Src,_Size);
  uVar4 = (**(code **)(*piVar3 + 0xc))();
  *param_1 = uVar4;
  uVar4 = (**(code **)(*piVar3 + 0x10))();
  param_1[0x24] = piVar3;
  param_1[1] = uVar4;
  param_1[0x22] = 0xffffffff;
  return param_1;
}

