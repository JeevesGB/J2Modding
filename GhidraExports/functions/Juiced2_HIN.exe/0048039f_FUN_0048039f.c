// FUN_0048039f at 0048039f

void __thiscall
FUN_0048039f(void *this,undefined4 *param_1,undefined4 param_2,int param_3,undefined4 *param_4)

{
  undefined4 uVar1;
  undefined4 *in_EAX;
  
  FUN_005710c0(this);
  *in_EAX = jet::AsyncHelperTarget::
            AsyncTaskHelp<struct_AsyncCarPhysicsMeshLoader*,unsigned_long,struct_AsyncCarPhysicsMeshLoader::Async,class_CCarDef*>
            ::vftable;
  in_EAX[7] = *param_1;
  in_EAX[8] = param_2;
  FUN_0040c3a8();
  in_EAX[0xb] = *(undefined4 *)(param_3 + 4);
  uVar1 = *param_4;
  in_EAX[0xd] = 0;
  in_EAX[0xc] = uVar1;
  return;
}

