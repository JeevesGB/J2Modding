// FUN_004d3392 at 004d3392

undefined4 __thiscall FUN_004d3392(void *this,int *param_1)

{
  char cVar1;
  int *piVar2;
  int iVar3;
  undefined4 uVar4;
  char *_String;
  char *pcVar5;
  
  piVar2 = FUN_00571db0();
  iVar3 = FUN_0056e300(0x11c,0x10,0,0,piVar2);
  if (iVar3 == 0) {
    uVar4 = 0;
  }
  else {
    uVar4 = FUN_004d3467();
  }
  *(undefined4 *)((int)this + 0x18) = uVar4;
  _String = (char *)(**(code **)(*param_1 + 4))();
  pcVar5 = _String;
  do {
    cVar1 = *pcVar5;
    pcVar5 = pcVar5 + 1;
  } while (cVar1 != '\0');
  if ((uint)((int)pcVar5 - (int)(_String + 1)) < 0x40) {
    pcVar5 = __strlwr(_String);
    FUN_0042a3f5(*(int *)((int)this + 0x18) + 0x54,pcVar5);
  }
  **(undefined4 **)((int)this + 0x18) = 0xffffffff;
  *(undefined4 *)(*(int *)((int)this + 0x18) + 0x6c) = 0;
  *(undefined4 *)(*(int *)((int)this + 0x18) + 0x68) = 0;
  *(undefined4 *)(*(int *)((int)this + 0x18) + 100) = 0;
  *(undefined4 *)(*(int *)((int)this + 0x18) + 0x88) = 0;
  *(undefined4 *)(*(int *)((int)this + 0x18) + 0x7c) = 0;
  *(undefined4 *)(*(int *)((int)this + 0x18) + 0x80) = 0;
  *(undefined4 *)(*(int *)((int)this + 0x18) + 0x84) = 0;
  *(undefined4 *)(*(int *)((int)this + 0x18) + 0x70) = 0;
  *(undefined4 *)(*(int *)((int)this + 0x18) + 0x74) = 0;
  *(undefined4 *)(*(int *)((int)this + 0x18) + 0x78) = 0;
  return 1;
}

