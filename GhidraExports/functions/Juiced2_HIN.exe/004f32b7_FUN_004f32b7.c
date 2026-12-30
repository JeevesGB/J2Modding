// FUN_004f32b7 at 004f32b7

undefined4 __thiscall FUN_004f32b7(void *this,int *param_1)

{
  uint *puVar1;
  char *_Str2;
  int iVar2;
  int iVar3;
  
  _Str2 = (char *)(**(code **)(*param_1 + 4))();
  iVar3 = 0;
  do {
    iVar2 = __stricmp((&PTR_s_Driver_0076d3cc)[iVar3],_Str2);
    if (iVar2 == 0) goto LAB_004f32f4;
    iVar3 = iVar3 + 1;
  } while (iVar3 < 4);
  FUN_004320d2();
  iVar3 = 0;
LAB_004f32f4:
  iVar2 = *(int *)(*(int *)((int)this + 4) + 8);
  puVar1 = (uint *)(iVar2 + 0x24);
  *puVar1 = *puVar1 ^ (iVar3 << 3 ^ *(uint *)(iVar2 + 0x24)) & 0x78;
  return 1;
}

