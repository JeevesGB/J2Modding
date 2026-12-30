// FUN_0056e500 at 0056e500

void FUN_0056e500(int param_1)

{
  int *piVar1;
  undefined4 *puVar2;
  undefined4 *unaff_ESI;
  
  piVar1 = FUN_00571db0();
  puVar2 = (undefined4 *)FUN_0056e300(param_1 + 8,0x10,0,0,piVar1);
  puVar2[1] = (int)puVar2 + 0xbU & 0xfffffffc;
  *puVar2 = 0;
  *unaff_ESI = puVar2;
  unaff_ESI[1] = &PTR_vftable_00780fec;
  (**(code **)PTR_vftable_00780fec)(puVar2);
  return;
}

