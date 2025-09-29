#include "pch-cpp.hpp"





struct VirtualActionInvoker0
{
	typedef void (*Action)(void*, const RuntimeMethod*);

	static inline void Invoke (Il2CppMethodSlot slot, RuntimeObject* obj)
	{
		const VirtualInvokeData& invokeData = il2cpp_codegen_get_virtual_invoke_data(slot, obj);
		((Action)invokeData.methodPtr)(obj, invokeData.method);
	}
};
template <typename T1>
struct VirtualActionInvoker1
{
	typedef void (*Action)(void*, T1, const RuntimeMethod*);

	static inline void Invoke (Il2CppMethodSlot slot, RuntimeObject* obj, T1 p1)
	{
		const VirtualInvokeData& invokeData = il2cpp_codegen_get_virtual_invoke_data(slot, obj);
		((Action)invokeData.methodPtr)(obj, p1, invokeData.method);
	}
};
template <typename T1>
struct VirtualActionInvoker1Invoker;
template <typename T1>
struct VirtualActionInvoker1Invoker<T1*>
{
	static inline void Invoke (Il2CppMethodSlot slot, RuntimeObject* obj, T1* p1)
	{
		const VirtualInvokeData& invokeData = il2cpp_codegen_get_virtual_invoke_data(slot, obj);
		void* params[1] = { p1 };
		invokeData.method->invoker_method(il2cpp_codegen_get_method_pointer(invokeData.method), invokeData.method, obj, params, params[0]);
	}
};
template <typename T1, typename T2, typename T3>
struct VirtualActionInvoker3Invoker;
template <typename T1, typename T2, typename T3>
struct VirtualActionInvoker3Invoker<T1*, T2*, T3*>
{
	static inline void Invoke (Il2CppMethodSlot slot, RuntimeObject* obj, T1* p1, T2* p2, T3* p3)
	{
		const VirtualInvokeData& invokeData = il2cpp_codegen_get_virtual_invoke_data(slot, obj);
		void* params[3] = { p1, p2, p3 };
		invokeData.method->invoker_method(il2cpp_codegen_get_method_pointer(invokeData.method), invokeData.method, obj, params, params[2]);
	}
};
template <typename T1, typename T2, typename T3, typename T4>
struct VirtualActionInvoker4Invoker;
template <typename T1, typename T2, typename T3, typename T4>
struct VirtualActionInvoker4Invoker<T1*, T2*, T3*, T4*>
{
	static inline void Invoke (Il2CppMethodSlot slot, RuntimeObject* obj, T1* p1, T2* p2, T3* p3, T4* p4)
	{
		const VirtualInvokeData& invokeData = il2cpp_codegen_get_virtual_invoke_data(slot, obj);
		void* params[4] = { p1, p2, p3, p4 };
		invokeData.method->invoker_method(il2cpp_codegen_get_method_pointer(invokeData.method), invokeData.method, obj, params, params[3]);
	}
};
template <typename T1, typename T2, typename T3, typename T4, typename T5>
struct VirtualActionInvoker5Invoker;
template <typename T1, typename T2, typename T3, typename T4, typename T5>
struct VirtualActionInvoker5Invoker<T1*, T2*, T3*, T4*, T5*>
{
	static inline void Invoke (Il2CppMethodSlot slot, RuntimeObject* obj, T1* p1, T2* p2, T3* p3, T4* p4, T5* p5)
	{
		const VirtualInvokeData& invokeData = il2cpp_codegen_get_virtual_invoke_data(slot, obj);
		void* params[5] = { p1, p2, p3, p4, p5 };
		invokeData.method->invoker_method(il2cpp_codegen_get_method_pointer(invokeData.method), invokeData.method, obj, params, params[4]);
	}
};
template <typename T1, typename T2, typename T3, typename T4, typename T5, typename T6>
struct VirtualActionInvoker6Invoker;
template <typename T1, typename T2, typename T3, typename T4, typename T5, typename T6>
struct VirtualActionInvoker6Invoker<T1*, T2*, T3*, T4*, T5*, T6*>
{
	static inline void Invoke (Il2CppMethodSlot slot, RuntimeObject* obj, T1* p1, T2* p2, T3* p3, T4* p4, T5* p5, T6* p6)
	{
		const VirtualInvokeData& invokeData = il2cpp_codegen_get_virtual_invoke_data(slot, obj);
		void* params[6] = { p1, p2, p3, p4, p5, p6 };
		invokeData.method->invoker_method(il2cpp_codegen_get_method_pointer(invokeData.method), invokeData.method, obj, params, params[5]);
	}
};
template <typename T1, typename T2, typename T3, typename T4, typename T5, typename T6, typename T7>
struct VirtualActionInvoker7Invoker;
template <typename T1, typename T2, typename T3, typename T4, typename T5, typename T6, typename T7>
struct VirtualActionInvoker7Invoker<T1*, T2*, T3*, T4*, T5*, T6*, T7*>
{
	static inline void Invoke (Il2CppMethodSlot slot, RuntimeObject* obj, T1* p1, T2* p2, T3* p3, T4* p4, T5* p5, T6* p6, T7* p7)
	{
		const VirtualInvokeData& invokeData = il2cpp_codegen_get_virtual_invoke_data(slot, obj);
		void* params[7] = { p1, p2, p3, p4, p5, p6, p7 };
		invokeData.method->invoker_method(il2cpp_codegen_get_method_pointer(invokeData.method), invokeData.method, obj, params, params[6]);
	}
};
template <typename T1, typename T2, typename T3>
struct GenericVirtualActionInvoker3Invoker;
template <typename T1, typename T2, typename T3>
struct GenericVirtualActionInvoker3Invoker<T1*, T2*, T3*>
{
	static inline void Invoke (const RuntimeMethod* method, RuntimeObject* obj, T1* p1, T2* p2, T3* p3)
	{
		VirtualInvokeData invokeData;
		il2cpp_codegen_get_generic_virtual_invoke_data(method, obj, &invokeData);
		void* params[3] = { p1, p2, p3 };
		invokeData.method->invoker_method(il2cpp_codegen_get_method_pointer(invokeData.method), invokeData.method, obj, params, params[2]);
	}
};
template <typename T1, typename T2, typename T3, typename T4>
struct GenericVirtualActionInvoker4Invoker;
template <typename T1, typename T2, typename T3, typename T4>
struct GenericVirtualActionInvoker4Invoker<T1*, T2*, T3*, T4*>
{
	static inline void Invoke (const RuntimeMethod* method, RuntimeObject* obj, T1* p1, T2* p2, T3* p3, T4* p4)
	{
		VirtualInvokeData invokeData;
		il2cpp_codegen_get_generic_virtual_invoke_data(method, obj, &invokeData);
		void* params[4] = { p1, p2, p3, p4 };
		invokeData.method->invoker_method(il2cpp_codegen_get_method_pointer(invokeData.method), invokeData.method, obj, params, params[3]);
	}
};
template <typename T1, typename T2, typename T3, typename T4, typename T5>
struct GenericVirtualActionInvoker5Invoker;
template <typename T1, typename T2, typename T3, typename T4, typename T5>
struct GenericVirtualActionInvoker5Invoker<T1*, T2*, T3*, T4*, T5*>
{
	static inline void Invoke (const RuntimeMethod* method, RuntimeObject* obj, T1* p1, T2* p2, T3* p3, T4* p4, T5* p5)
	{
		VirtualInvokeData invokeData;
		il2cpp_codegen_get_generic_virtual_invoke_data(method, obj, &invokeData);
		void* params[5] = { p1, p2, p3, p4, p5 };
		invokeData.method->invoker_method(il2cpp_codegen_get_method_pointer(invokeData.method), invokeData.method, obj, params, params[4]);
	}
};
template <typename T1, typename T2, typename T3, typename T4, typename T5, typename T6>
struct GenericVirtualActionInvoker6Invoker;
template <typename T1, typename T2, typename T3, typename T4, typename T5, typename T6>
struct GenericVirtualActionInvoker6Invoker<T1*, T2*, T3*, T4*, T5*, T6*>
{
	static inline void Invoke (const RuntimeMethod* method, RuntimeObject* obj, T1* p1, T2* p2, T3* p3, T4* p4, T5* p5, T6* p6)
	{
		VirtualInvokeData invokeData;
		il2cpp_codegen_get_generic_virtual_invoke_data(method, obj, &invokeData);
		void* params[6] = { p1, p2, p3, p4, p5, p6 };
		invokeData.method->invoker_method(il2cpp_codegen_get_method_pointer(invokeData.method), invokeData.method, obj, params, params[5]);
	}
};
template <typename T1, typename T2, typename T3, typename T4, typename T5, typename T6, typename T7>
struct GenericVirtualActionInvoker7Invoker;
template <typename T1, typename T2, typename T3, typename T4, typename T5, typename T6, typename T7>
struct GenericVirtualActionInvoker7Invoker<T1*, T2*, T3*, T4*, T5*, T6*, T7*>
{
	static inline void Invoke (const RuntimeMethod* method, RuntimeObject* obj, T1* p1, T2* p2, T3* p3, T4* p4, T5* p5, T6* p6, T7* p7)
	{
		VirtualInvokeData invokeData;
		il2cpp_codegen_get_generic_virtual_invoke_data(method, obj, &invokeData);
		void* params[7] = { p1, p2, p3, p4, p5, p6, p7 };
		invokeData.method->invoker_method(il2cpp_codegen_get_method_pointer(invokeData.method), invokeData.method, obj, params, params[6]);
	}
};
struct InterfaceActionInvoker0
{
	typedef void (*Action)(void*, const RuntimeMethod*);

	static inline void Invoke (Il2CppMethodSlot slot, RuntimeClass* declaringInterface, RuntimeObject* obj)
	{
		const VirtualInvokeData& invokeData = il2cpp_codegen_get_interface_invoke_data(slot, obj, declaringInterface);
		((Action)invokeData.methodPtr)(obj, invokeData.method);
	}
};
template <typename T1>
struct InterfaceActionInvoker1
{
	typedef void (*Action)(void*, T1, const RuntimeMethod*);

	static inline void Invoke (Il2CppMethodSlot slot, RuntimeClass* declaringInterface, RuntimeObject* obj, T1 p1)
	{
		const VirtualInvokeData& invokeData = il2cpp_codegen_get_interface_invoke_data(slot, obj, declaringInterface);
		((Action)invokeData.methodPtr)(obj, p1, invokeData.method);
	}
};
template <typename T1>
struct InterfaceActionInvoker1Invoker;
template <typename T1>
struct InterfaceActionInvoker1Invoker<T1*>
{
	static inline void Invoke (Il2CppMethodSlot slot, RuntimeClass* declaringInterface, RuntimeObject* obj, T1* p1)
	{
		const VirtualInvokeData& invokeData = il2cpp_codegen_get_interface_invoke_data(slot, obj, declaringInterface);
		void* params[1] = { p1 };
		invokeData.method->invoker_method(il2cpp_codegen_get_method_pointer(invokeData.method), invokeData.method, obj, params, params[0]);
	}
};
template <typename T1, typename T2, typename T3>
struct InterfaceActionInvoker3Invoker;
template <typename T1, typename T2, typename T3>
struct InterfaceActionInvoker3Invoker<T1*, T2*, T3*>
{
	static inline void Invoke (Il2CppMethodSlot slot, RuntimeClass* declaringInterface, RuntimeObject* obj, T1* p1, T2* p2, T3* p3)
	{
		const VirtualInvokeData& invokeData = il2cpp_codegen_get_interface_invoke_data(slot, obj, declaringInterface);
		void* params[3] = { p1, p2, p3 };
		invokeData.method->invoker_method(il2cpp_codegen_get_method_pointer(invokeData.method), invokeData.method, obj, params, params[2]);
	}
};
template <typename T1, typename T2, typename T3, typename T4>
struct InterfaceActionInvoker4Invoker;
template <typename T1, typename T2, typename T3, typename T4>
struct InterfaceActionInvoker4Invoker<T1*, T2*, T3*, T4*>
{
	static inline void Invoke (Il2CppMethodSlot slot, RuntimeClass* declaringInterface, RuntimeObject* obj, T1* p1, T2* p2, T3* p3, T4* p4)
	{
		const VirtualInvokeData& invokeData = il2cpp_codegen_get_interface_invoke_data(slot, obj, declaringInterface);
		void* params[4] = { p1, p2, p3, p4 };
		invokeData.method->invoker_method(il2cpp_codegen_get_method_pointer(invokeData.method), invokeData.method, obj, params, params[3]);
	}
};
template <typename T1, typename T2, typename T3, typename T4, typename T5>
struct InterfaceActionInvoker5Invoker;
template <typename T1, typename T2, typename T3, typename T4, typename T5>
struct InterfaceActionInvoker5Invoker<T1*, T2*, T3*, T4*, T5*>
{
	static inline void Invoke (Il2CppMethodSlot slot, RuntimeClass* declaringInterface, RuntimeObject* obj, T1* p1, T2* p2, T3* p3, T4* p4, T5* p5)
	{
		const VirtualInvokeData& invokeData = il2cpp_codegen_get_interface_invoke_data(slot, obj, declaringInterface);
		void* params[5] = { p1, p2, p3, p4, p5 };
		invokeData.method->invoker_method(il2cpp_codegen_get_method_pointer(invokeData.method), invokeData.method, obj, params, params[4]);
	}
};
template <typename T1, typename T2, typename T3, typename T4, typename T5, typename T6>
struct InterfaceActionInvoker6Invoker;
template <typename T1, typename T2, typename T3, typename T4, typename T5, typename T6>
struct InterfaceActionInvoker6Invoker<T1*, T2*, T3*, T4*, T5*, T6*>
{
	static inline void Invoke (Il2CppMethodSlot slot, RuntimeClass* declaringInterface, RuntimeObject* obj, T1* p1, T2* p2, T3* p3, T4* p4, T5* p5, T6* p6)
	{
		const VirtualInvokeData& invokeData = il2cpp_codegen_get_interface_invoke_data(slot, obj, declaringInterface);
		void* params[6] = { p1, p2, p3, p4, p5, p6 };
		invokeData.method->invoker_method(il2cpp_codegen_get_method_pointer(invokeData.method), invokeData.method, obj, params, params[5]);
	}
};
template <typename T1, typename T2, typename T3, typename T4, typename T5, typename T6, typename T7>
struct InterfaceActionInvoker7Invoker;
template <typename T1, typename T2, typename T3, typename T4, typename T5, typename T6, typename T7>
struct InterfaceActionInvoker7Invoker<T1*, T2*, T3*, T4*, T5*, T6*, T7*>
{
	static inline void Invoke (Il2CppMethodSlot slot, RuntimeClass* declaringInterface, RuntimeObject* obj, T1* p1, T2* p2, T3* p3, T4* p4, T5* p5, T6* p6, T7* p7)
	{
		const VirtualInvokeData& invokeData = il2cpp_codegen_get_interface_invoke_data(slot, obj, declaringInterface);
		void* params[7] = { p1, p2, p3, p4, p5, p6, p7 };
		invokeData.method->invoker_method(il2cpp_codegen_get_method_pointer(invokeData.method), invokeData.method, obj, params, params[6]);
	}
};
template <typename R, typename T1>
struct InterfaceFuncInvoker1
{
	typedef R (*Func)(void*, T1, const RuntimeMethod*);

	static inline R Invoke (Il2CppMethodSlot slot, RuntimeClass* declaringInterface, RuntimeObject* obj, T1 p1)
	{
		const VirtualInvokeData& invokeData = il2cpp_codegen_get_interface_invoke_data(slot, obj, declaringInterface);
		return ((Func)invokeData.methodPtr)(obj, p1, invokeData.method);
	}
};
template <typename T1, typename T2, typename T3>
struct GenericInterfaceActionInvoker3Invoker;
template <typename T1, typename T2, typename T3>
struct GenericInterfaceActionInvoker3Invoker<T1*, T2*, T3*>
{
	static inline void Invoke (const RuntimeMethod* method, RuntimeObject* obj, T1* p1, T2* p2, T3* p3)
	{
		VirtualInvokeData invokeData;
		il2cpp_codegen_get_generic_interface_invoke_data(method, obj, &invokeData);
		void* params[3] = { p1, p2, p3 };
		invokeData.method->invoker_method(il2cpp_codegen_get_method_pointer(invokeData.method), invokeData.method, obj, params, params[2]);
	}
};
template <typename T1, typename T2, typename T3, typename T4>
struct GenericInterfaceActionInvoker4Invoker;
template <typename T1, typename T2, typename T3, typename T4>
struct GenericInterfaceActionInvoker4Invoker<T1*, T2*, T3*, T4*>
{
	static inline void Invoke (const RuntimeMethod* method, RuntimeObject* obj, T1* p1, T2* p2, T3* p3, T4* p4)
	{
		VirtualInvokeData invokeData;
		il2cpp_codegen_get_generic_interface_invoke_data(method, obj, &invokeData);
		void* params[4] = { p1, p2, p3, p4 };
		invokeData.method->invoker_method(il2cpp_codegen_get_method_pointer(invokeData.method), invokeData.method, obj, params, params[3]);
	}
};
template <typename T1, typename T2, typename T3, typename T4, typename T5>
struct GenericInterfaceActionInvoker5Invoker;
template <typename T1, typename T2, typename T3, typename T4, typename T5>
struct GenericInterfaceActionInvoker5Invoker<T1*, T2*, T3*, T4*, T5*>
{
	static inline void Invoke (const RuntimeMethod* method, RuntimeObject* obj, T1* p1, T2* p2, T3* p3, T4* p4, T5* p5)
	{
		VirtualInvokeData invokeData;
		il2cpp_codegen_get_generic_interface_invoke_data(method, obj, &invokeData);
		void* params[5] = { p1, p2, p3, p4, p5 };
		invokeData.method->invoker_method(il2cpp_codegen_get_method_pointer(invokeData.method), invokeData.method, obj, params, params[4]);
	}
};
template <typename T1, typename T2, typename T3, typename T4, typename T5, typename T6>
struct GenericInterfaceActionInvoker6Invoker;
template <typename T1, typename T2, typename T3, typename T4, typename T5, typename T6>
struct GenericInterfaceActionInvoker6Invoker<T1*, T2*, T3*, T4*, T5*, T6*>
{
	static inline void Invoke (const RuntimeMethod* method, RuntimeObject* obj, T1* p1, T2* p2, T3* p3, T4* p4, T5* p5, T6* p6)
	{
		VirtualInvokeData invokeData;
		il2cpp_codegen_get_generic_interface_invoke_data(method, obj, &invokeData);
		void* params[6] = { p1, p2, p3, p4, p5, p6 };
		invokeData.method->invoker_method(il2cpp_codegen_get_method_pointer(invokeData.method), invokeData.method, obj, params, params[5]);
	}
};
template <typename T1, typename T2, typename T3, typename T4, typename T5, typename T6, typename T7>
struct GenericInterfaceActionInvoker7Invoker;
template <typename T1, typename T2, typename T3, typename T4, typename T5, typename T6, typename T7>
struct GenericInterfaceActionInvoker7Invoker<T1*, T2*, T3*, T4*, T5*, T6*, T7*>
{
	static inline void Invoke (const RuntimeMethod* method, RuntimeObject* obj, T1* p1, T2* p2, T3* p3, T4* p4, T5* p5, T6* p6, T7* p7)
	{
		VirtualInvokeData invokeData;
		il2cpp_codegen_get_generic_interface_invoke_data(method, obj, &invokeData);
		void* params[7] = { p1, p2, p3, p4, p5, p6, p7 };
		invokeData.method->invoker_method(il2cpp_codegen_get_method_pointer(invokeData.method), invokeData.method, obj, params, params[6]);
	}
};
template <typename T1>
struct InvokerActionInvoker1;
template <typename T1>
struct InvokerActionInvoker1<T1*>
{
	static inline void Invoke (Il2CppMethodPointer methodPtr, const RuntimeMethod* method, void* obj, T1* p1)
	{
		void* params[1] = { p1 };
		method->invoker_method(methodPtr, method, obj, params, params[0]);
	}
};
template <typename T1, typename T2, typename T3>
struct InvokerActionInvoker3;
template <typename T1, typename T2, typename T3>
struct InvokerActionInvoker3<T1*, T2*, T3*>
{
	static inline void Invoke (Il2CppMethodPointer methodPtr, const RuntimeMethod* method, void* obj, T1* p1, T2* p2, T3* p3)
	{
		void* params[3] = { p1, p2, p3 };
		method->invoker_method(methodPtr, method, obj, params, params[2]);
	}
};
template <typename T1, typename T2, typename T3, typename T4>
struct InvokerActionInvoker4;
template <typename T1, typename T2, typename T3, typename T4>
struct InvokerActionInvoker4<T1*, T2*, T3*, T4*>
{
	static inline void Invoke (Il2CppMethodPointer methodPtr, const RuntimeMethod* method, void* obj, T1* p1, T2* p2, T3* p3, T4* p4)
	{
		void* params[4] = { p1, p2, p3, p4 };
		method->invoker_method(methodPtr, method, obj, params, params[3]);
	}
};
template <typename T1, typename T2, typename T3, typename T4, typename T5>
struct InvokerActionInvoker5;
template <typename T1, typename T2, typename T3, typename T4, typename T5>
struct InvokerActionInvoker5<T1*, T2*, T3*, T4*, T5*>
{
	static inline void Invoke (Il2CppMethodPointer methodPtr, const RuntimeMethod* method, void* obj, T1* p1, T2* p2, T3* p3, T4* p4, T5* p5)
	{
		void* params[5] = { p1, p2, p3, p4, p5 };
		method->invoker_method(methodPtr, method, obj, params, params[4]);
	}
};
template <typename T1, typename T2, typename T3, typename T4, typename T5, typename T6>
struct InvokerActionInvoker6;
template <typename T1, typename T2, typename T3, typename T4, typename T5, typename T6>
struct InvokerActionInvoker6<T1*, T2*, T3*, T4*, T5*, T6*>
{
	static inline void Invoke (Il2CppMethodPointer methodPtr, const RuntimeMethod* method, void* obj, T1* p1, T2* p2, T3* p3, T4* p4, T5* p5, T6* p6)
	{
		void* params[6] = { p1, p2, p3, p4, p5, p6 };
		method->invoker_method(methodPtr, method, obj, params, params[5]);
	}
};
template <typename T1, typename T2, typename T3, typename T4, typename T5, typename T6, typename T7>
struct InvokerActionInvoker7;
template <typename T1, typename T2, typename T3, typename T4, typename T5, typename T6, typename T7>
struct InvokerActionInvoker7<T1*, T2*, T3*, T4*, T5*, T6*, T7*>
{
	static inline void Invoke (Il2CppMethodPointer methodPtr, const RuntimeMethod* method, void* obj, T1* p1, T2* p2, T3* p3, T4* p4, T5* p5, T6* p6, T7* p7)
	{
		void* params[7] = { p1, p2, p3, p4, p5, p6, p7 };
		method->invoker_method(methodPtr, method, obj, params, params[6]);
	}
};
template <typename T1, typename T2, typename T3, typename T4, typename T5, typename T6, typename T7, typename T8>
struct InvokerActionInvoker8;
template <typename T1, typename T2, typename T3, typename T4, typename T5, typename T6, typename T7, typename T8>
struct InvokerActionInvoker8<T1*, T2*, T3*, T4*, T5*, T6*, T7*, T8*>
{
	static inline void Invoke (Il2CppMethodPointer methodPtr, const RuntimeMethod* method, void* obj, T1* p1, T2* p2, T3* p3, T4* p4, T5* p5, T6* p6, T7* p7, T8* p8)
	{
		void* params[8] = { p1, p2, p3, p4, p5, p6, p7, p8 };
		method->invoker_method(methodPtr, method, obj, params, params[7]);
	}
};
template <typename T1, typename T2, typename T3, typename T4, typename T5, typename T6, typename T7, typename T8, typename T9>
struct InvokerActionInvoker9;
template <typename T1, typename T2, typename T3, typename T4, typename T5, typename T6, typename T7, typename T8, typename T9>
struct InvokerActionInvoker9<T1*, T2*, T3*, T4*, T5*, T6*, T7*, T8*, T9*>
{
	static inline void Invoke (Il2CppMethodPointer methodPtr, const RuntimeMethod* method, void* obj, T1* p1, T2* p2, T3* p3, T4* p4, T5* p5, T6* p6, T7* p7, T8* p8, T9* p9)
	{
		void* params[9] = { p1, p2, p3, p4, p5, p6, p7, p8, p9 };
		method->invoker_method(methodPtr, method, obj, params, params[8]);
	}
};

struct Func_3_t009E60D2B88B8B844FB90881977A21CC70E688A4;
struct IList_1_t8AC59FFD0F90EC2DAD4C3FA39B2A5851F9D2987A;
struct IObservable_1_t29E77D38CBF22207F18FCDC30C26E55DDCE724AC;
struct IObserver_1_t283DDD8CFD4D37B9884E3F07C3A336897EE6E0FD;
struct IObserver_1_t2CADADB75D41F230978CE509AA72F62C1F2E5649;
struct Queue_1_t00794C5F46E3254E713B03F949E6AB3A1AB1FD41;
struct Zip_tB35EF215C1A78B7AA254187B7572D33B9460BD07;
struct ZipFunc_4_t37AB0E4946104A4C0F42859E5494DCBBCC2DC538;
struct ZipFunc_5_t0D361B1AF862CA86C80B5365911A388325AE2473;
struct ZipFunc_6_t1BFD8B2A84F93C3A6342184901AA05AD30D3C766;
struct ZipFunc_7_t8E4C652009B58D72FFB42EF4F3308813A93E1004;
struct ZipFunc_8_t31320E7CB4D2E08407E28D54B2EE1658845FEFB5;
struct ZipLatest_tDB0BB5AC2CC834139359311B46C6BE39BEB6812B;
struct ZipLatest_t777A5D749473B146BBD470A5C747557A16662122;
struct ZipLatest_tDE3E7489B933D2C6757A536580D90B930A7CCC4F;
struct ZipLatest_t1987AB104BC626BB406DF9F1A99B118949A32B26;
struct ZipLatest_t15BF1E811D3F0517D8443ADB7BAAA20D8102D00D;
struct ZipLatest_t096D8B16E8B661CC37029CF4B57B0BD0950B92C2;
struct ZipLatest_t89E7655446CD35D755E2491211C53AF52FC715AB;
struct ZipLatestFunc_4_tA0B7B14C866A44395EB6FE693D4D84426D67C53E;
struct ZipLatestFunc_5_tB507FE69E7F829A321DBD7AD344C4E8AEC83A5C0;
struct ZipLatestFunc_6_t0CA84656A0B2E6FCCA402717869905A58F08BEF1;
struct ZipLatestFunc_7_tFB78AC5638C1C169ACE5F104BE8F37B706436B3B;
struct ZipLatestFunc_8_t8C9452002B971157EF308C2B1CF67DCF574D9E58;
struct ZipLatestObservable_1_tF5646F95CC0A6B376B27540D38FEA994CD271761;
struct ZipLatestObservable_3_tE37B6965C6368FA253319747EBFB3E094541DAD5;
struct ZipLatestObservable_4_t04855BACCBD1D96AAFD063B2F831F860BF6C3259;
struct ZipLatestObservable_5_tD954A332C8D838E064CABD7EBCCB86826F5FBAFE;
struct ZipLatestObservable_6_t2BE3F637F23E5B439376205BA669EE581C140DFF;
struct ZipLatestObservable_7_tB28C286870928285721FD9AFA0190625F16C4DD6;
struct ZipLatestObservable_8_tDD06429D50DB3937DC11BBEBD64D122224743186;
struct ZipLatestObserver_1_t2775504DC0FA5150EE5EA0DEA2627EB47CADEB3C;
struct ZipObservable_1_t52CDAE15BA3912A8E4A523733B68F0D90738A4A0;
struct ZipObservable_3_t7C2AD24A9837D7648FC4377B9886C172407325D8;
struct ZipObservable_4_tB7A780F2C2E7539DCCF6E0C93B19F09F481068BD;
struct ZipObservable_5_t52B71A72755D665B9153AD2EA8BE91E20C443EDF;
struct ZipObservable_6_t884530BA97AB91635737EF858703886C1BB3C89A;
struct ZipObservable_7_tFEF084BC631CD2B8C5F53F286960EB2A3BF9FDF3;
struct ZipObservable_8_t1FC7776CD2A7F0EB8C65CFFE862C7FE9401CEB4B;
struct ZipObserver_t13A3C2CFDDC55D299A84C4581D48ACB1C6EFE9F1;
struct ZipObserver_1_t0512CA570235ACDEB9CEB0C60E56271A64C135DE;
struct IObservable_1U5BU5D_t8934996C604C942E120F7D8B1F65A4E87188E5FE;
struct Queue_1U5BU5D_t344E748FB5E8ACBA415FF0FD0A1B7602A7A1DBF3;
struct BooleanU5BU5D_tD317D27C31DB892BE79FAE3AEBC0B3FFB73DE9B4;
struct DelegateU5BU5D_tC5AB7E8F745616680F337909D3A8E6C722CDF771;
struct ICollectionU5BU5D_t3C5AFBCC1FDF16A2BA036FA88D2B3387DBEAD273;
struct IDisposableU5BU5D_t7D2E88760CCE6C653A28D1DB1108AFA898478DEE;
struct IntPtrU5BU5D_tFD177F8C806A6921AD7150264CCC62FA00CAD832;
struct StackTraceU5BU5D_t32FBCB20930EAF5BAE3F450FF75228E5450DA0DF;
struct __Il2CppFullySharedGenericTypeU5BU5D_tCAB6D060972DD49223A834B7EEFEB9FE2D003BEC;
struct AsyncCallback_t7FEF460CBDCFB9C5FA2EF776984778B9A4145F4C;
struct Delegate_t;
struct DelegateData_t9B286B493293CD2D23A5B2B5EF0E5B1324C2B77E;
struct Exception_t;
struct IAsyncResult_t7B9B5A0ECB35DCEC31B8A8122C37D687369253B5;
struct ICancelable_t1449EFD3C39548CBEA459C6AA43B2BCBFE55CBDF;
struct IDictionary_t6D03155AF1FA9083817AA5B6AD7DEEACC26AB220;
struct IDisposable_t030E0496B4E0E4E4F086825007979AF51F7248C5;
struct IZipLatestObservable_tC150E78727214A604BAB94D24782B08A69906ED8;
struct IZipObservable_t380DC46F516A6CDDE3F6FC387EB33770C3A10C1D;
struct MethodInfo_t;
struct SafeSerializationManager_tCBB85B95DFD1634237140CD892E82D06ECB3F5E6;
struct String_t;
struct Void_t4861ACF8F4594C3437BB48B6E56783494B843915;

IL2CPP_EXTERN_C RuntimeClass* BooleanU5BU5D_tD317D27C31DB892BE79FAE3AEBC0B3FFB73DE9B4_il2cpp_TypeInfo_var;
IL2CPP_EXTERN_C RuntimeClass* Exception_t_il2cpp_TypeInfo_var;
IL2CPP_EXTERN_C RuntimeClass* IDisposableU5BU5D_t7D2E88760CCE6C653A28D1DB1108AFA898478DEE_il2cpp_TypeInfo_var;
IL2CPP_EXTERN_C RuntimeClass* IZipLatestObservable_tC150E78727214A604BAB94D24782B08A69906ED8_il2cpp_TypeInfo_var;
IL2CPP_EXTERN_C RuntimeClass* IZipObservable_t380DC46F516A6CDDE3F6FC387EB33770C3A10C1D_il2cpp_TypeInfo_var;
IL2CPP_EXTERN_C RuntimeClass* RuntimeObject_il2cpp_TypeInfo_var;
struct Delegate_t_marshaled_com;
struct Delegate_t_marshaled_pinvoke;
struct Exception_t_marshaled_com;
struct Exception_t_marshaled_pinvoke;

struct IObservable_1U5BU5D_t8934996C604C942E120F7D8B1F65A4E87188E5FE;
struct Queue_1U5BU5D_t344E748FB5E8ACBA415FF0FD0A1B7602A7A1DBF3;
struct BooleanU5BU5D_tD317D27C31DB892BE79FAE3AEBC0B3FFB73DE9B4;
struct DelegateU5BU5D_tC5AB7E8F745616680F337909D3A8E6C722CDF771;
struct IDisposableU5BU5D_t7D2E88760CCE6C653A28D1DB1108AFA898478DEE;
struct __Il2CppFullySharedGenericTypeU5BU5D_tCAB6D060972DD49223A834B7EEFEB9FE2D003BEC;

IL2CPP_EXTERN_C_BEGIN
IL2CPP_EXTERN_C_END

#ifdef __clang__
#pragma clang diagnostic push
#pragma clang diagnostic ignored "-Winvalid-offsetof"
#pragma clang diagnostic ignored "-Wunused-variable"
#endif
struct CombineLatestObserver_t669CE29496AFA130BB151F547245DC6A199F3120  : public RuntimeObject
{
	ZipLatest_tDB0BB5AC2CC834139359311B46C6BE39BEB6812B* ___parent;
	int32_t ___index;
};
struct LeftObserver_t377F7B95EF932A705E6CCFA7A9431079D185E5C0  : public RuntimeObject
{
	ZipLatest_t777A5D749473B146BBD470A5C747557A16662122* ___parent;
};
struct List_1_tDBA89B0E21BAC58CFBD3C1F76E4668E3B562761A  : public RuntimeObject
{
	__Il2CppFullySharedGenericTypeU5BU5D_tCAB6D060972DD49223A834B7EEFEB9FE2D003BEC* ____items;
	int32_t ____size;
	int32_t ____version;
	RuntimeObject* ____syncRoot;
};
struct OperatorObservableBase_1_tBC58574C51252A3F41AE2C6079BA27DEBAAB2604  : public RuntimeObject
{
	bool ___isRequiredSubscribeOnCurrentThread;
};
struct OperatorObservableBase_1_tCF96E69EA85438C466D3A763B1257643793DCAFB  : public RuntimeObject
{
	bool ___isRequiredSubscribeOnCurrentThread;
};
struct OperatorObserverBase_2_t1F00DBE7299BFFD63441CE0AAC7FFD8749BBEC83  : public RuntimeObject
{
	RuntimeObject* ___observer;
	RuntimeObject* ___cancel;
};
struct OperatorObserverBase_2_t03084B3EF166D34362575D1C5D1D9F9A3E0A2D45  : public RuntimeObject
{
	RuntimeObject* ___observer;
	RuntimeObject* ___cancel;
};
struct Queue_1_t00794C5F46E3254E713B03F949E6AB3A1AB1FD41  : public RuntimeObject
{
	__Il2CppFullySharedGenericTypeU5BU5D_tCAB6D060972DD49223A834B7EEFEB9FE2D003BEC* ____array;
	int32_t ____head;
	int32_t ____tail;
	int32_t ____size;
	int32_t ____version;
	RuntimeObject* ____syncRoot;
};
struct RightObserver_t77069675849CBAC48F3464B50F6ED69911536090  : public RuntimeObject
{
	ZipLatest_t777A5D749473B146BBD470A5C747557A16662122* ___parent;
};
struct ZipLatestObserver_1_t2775504DC0FA5150EE5EA0DEA2627EB47CADEB3C : public RuntimeObject {};
struct ZipObserver_t13A3C2CFDDC55D299A84C4581D48ACB1C6EFE9F1  : public RuntimeObject
{
	Zip_tB35EF215C1A78B7AA254187B7572D33B9460BD07* ___parent;
	int32_t ___index;
};
struct ZipObserver_1_t0512CA570235ACDEB9CEB0C60E56271A64C135DE  : public RuntimeObject
{
	RuntimeObject* ___gate;
	RuntimeObject* ___parent;
	int32_t ___index;
	Queue_1_t00794C5F46E3254E713B03F949E6AB3A1AB1FD41* ___queue;
};
struct ValueType_t6D9B272BD21782F0A9A14F2E41F85A50E97A986F  : public RuntimeObject
{
};
struct ValueType_t6D9B272BD21782F0A9A14F2E41F85A50E97A986F_marshaled_pinvoke
{
};
struct ValueType_t6D9B272BD21782F0A9A14F2E41F85A50E97A986F_marshaled_com
{
};
struct NthZipLatestObserverBase_1_t55CA24F5E62E448637488B2CC8A70FAB76DCF2C7  : public OperatorObserverBase_2_t03084B3EF166D34362575D1C5D1D9F9A3E0A2D45
{
	int32_t ___length;
	BooleanU5BU5D_tD317D27C31DB892BE79FAE3AEBC0B3FFB73DE9B4* ___isStarted;
	BooleanU5BU5D_tD317D27C31DB892BE79FAE3AEBC0B3FFB73DE9B4* ___isCompleted;
};
struct NthZipObserverBase_1_t9A4D2836812F01B1392B638748614280D0E6F18B  : public OperatorObserverBase_2_t03084B3EF166D34362575D1C5D1D9F9A3E0A2D45
{
	ICollectionU5BU5D_t3C5AFBCC1FDF16A2BA036FA88D2B3387DBEAD273* ___queues;
	BooleanU5BU5D_tD317D27C31DB892BE79FAE3AEBC0B3FFB73DE9B4* ___isDone;
	int32_t ___length;
};
struct Zip_tB35EF215C1A78B7AA254187B7572D33B9460BD07  : public OperatorObserverBase_2_t1F00DBE7299BFFD63441CE0AAC7FFD8749BBEC83
{
	ZipObservable_1_t52CDAE15BA3912A8E4A523733B68F0D90738A4A0* ___parent;
	RuntimeObject* ___gate;
	Queue_1U5BU5D_t344E748FB5E8ACBA415FF0FD0A1B7602A7A1DBF3* ___queues;
	BooleanU5BU5D_tD317D27C31DB892BE79FAE3AEBC0B3FFB73DE9B4* ___isDone;
	int32_t ___length;
};
struct Zip_t2CC36F660C2E89C851C579C235F338673C98CCB7  : public OperatorObserverBase_2_t03084B3EF166D34362575D1C5D1D9F9A3E0A2D45
{
	ZipObservable_3_t7C2AD24A9837D7648FC4377B9886C172407325D8* ___parent;
	RuntimeObject* ___gate;
	Queue_1_t00794C5F46E3254E713B03F949E6AB3A1AB1FD41* ___leftQ;
	bool ___leftCompleted;
	Queue_1_t00794C5F46E3254E713B03F949E6AB3A1AB1FD41* ___rightQ;
	bool ___rightCompleted;
};
struct ZipLatest_tDB0BB5AC2CC834139359311B46C6BE39BEB6812B  : public OperatorObserverBase_2_t1F00DBE7299BFFD63441CE0AAC7FFD8749BBEC83
{
	ZipLatestObservable_1_tF5646F95CC0A6B376B27540D38FEA994CD271761* ___parent;
	RuntimeObject* ___gate;
	int32_t ___length;
	__Il2CppFullySharedGenericTypeU5BU5D_tCAB6D060972DD49223A834B7EEFEB9FE2D003BEC* ___values;
	BooleanU5BU5D_tD317D27C31DB892BE79FAE3AEBC0B3FFB73DE9B4* ___isStarted;
	BooleanU5BU5D_tD317D27C31DB892BE79FAE3AEBC0B3FFB73DE9B4* ___isCompleted;
};
struct ZipLatest_t777A5D749473B146BBD470A5C747557A16662122 : public OperatorObserverBase_2_t03084B3EF166D34362575D1C5D1D9F9A3E0A2D45 {};
struct ZipLatestObservable_1_tF5646F95CC0A6B376B27540D38FEA994CD271761  : public OperatorObservableBase_1_tBC58574C51252A3F41AE2C6079BA27DEBAAB2604
{
	IObservable_1U5BU5D_t8934996C604C942E120F7D8B1F65A4E87188E5FE* ___sources;
};
struct ZipLatestObservable_3_tE37B6965C6368FA253319747EBFB3E094541DAD5  : public OperatorObservableBase_1_tCF96E69EA85438C466D3A763B1257643793DCAFB
{
	RuntimeObject* ___left;
	RuntimeObject* ___right;
	Func_3_t009E60D2B88B8B844FB90881977A21CC70E688A4* ___selector;
};
struct ZipLatestObservable_4_t04855BACCBD1D96AAFD063B2F831F860BF6C3259  : public OperatorObservableBase_1_tCF96E69EA85438C466D3A763B1257643793DCAFB
{
	RuntimeObject* ___source1;
	RuntimeObject* ___source2;
	RuntimeObject* ___source3;
	ZipLatestFunc_4_tA0B7B14C866A44395EB6FE693D4D84426D67C53E* ___resultSelector;
};
struct ZipLatestObservable_5_tD954A332C8D838E064CABD7EBCCB86826F5FBAFE  : public OperatorObservableBase_1_tCF96E69EA85438C466D3A763B1257643793DCAFB
{
	RuntimeObject* ___source1;
	RuntimeObject* ___source2;
	RuntimeObject* ___source3;
	RuntimeObject* ___source4;
	ZipLatestFunc_5_tB507FE69E7F829A321DBD7AD344C4E8AEC83A5C0* ___resultSelector;
};
struct ZipLatestObservable_6_t2BE3F637F23E5B439376205BA669EE581C140DFF  : public OperatorObservableBase_1_tCF96E69EA85438C466D3A763B1257643793DCAFB
{
	RuntimeObject* ___source1;
	RuntimeObject* ___source2;
	RuntimeObject* ___source3;
	RuntimeObject* ___source4;
	RuntimeObject* ___source5;
	ZipLatestFunc_6_t0CA84656A0B2E6FCCA402717869905A58F08BEF1* ___resultSelector;
};
struct ZipLatestObservable_7_tB28C286870928285721FD9AFA0190625F16C4DD6  : public OperatorObservableBase_1_tCF96E69EA85438C466D3A763B1257643793DCAFB
{
	RuntimeObject* ___source1;
	RuntimeObject* ___source2;
	RuntimeObject* ___source3;
	RuntimeObject* ___source4;
	RuntimeObject* ___source5;
	RuntimeObject* ___source6;
	ZipLatestFunc_7_tFB78AC5638C1C169ACE5F104BE8F37B706436B3B* ___resultSelector;
};
struct ZipLatestObservable_8_tDD06429D50DB3937DC11BBEBD64D122224743186  : public OperatorObservableBase_1_tCF96E69EA85438C466D3A763B1257643793DCAFB
{
	RuntimeObject* ___source1;
	RuntimeObject* ___source2;
	RuntimeObject* ___source3;
	RuntimeObject* ___source4;
	RuntimeObject* ___source5;
	RuntimeObject* ___source6;
	RuntimeObject* ___source7;
	ZipLatestFunc_8_t8C9452002B971157EF308C2B1CF67DCF574D9E58* ___resultSelector;
};
struct ZipObservable_1_t52CDAE15BA3912A8E4A523733B68F0D90738A4A0  : public OperatorObservableBase_1_tBC58574C51252A3F41AE2C6079BA27DEBAAB2604
{
	IObservable_1U5BU5D_t8934996C604C942E120F7D8B1F65A4E87188E5FE* ___sources;
};
struct ZipObservable_3_t7C2AD24A9837D7648FC4377B9886C172407325D8  : public OperatorObservableBase_1_tCF96E69EA85438C466D3A763B1257643793DCAFB
{
	RuntimeObject* ___left;
	RuntimeObject* ___right;
	Func_3_t009E60D2B88B8B844FB90881977A21CC70E688A4* ___selector;
};
struct ZipObservable_4_tB7A780F2C2E7539DCCF6E0C93B19F09F481068BD  : public OperatorObservableBase_1_tCF96E69EA85438C466D3A763B1257643793DCAFB
{
	RuntimeObject* ___source1;
	RuntimeObject* ___source2;
	RuntimeObject* ___source3;
	ZipFunc_4_t37AB0E4946104A4C0F42859E5494DCBBCC2DC538* ___resultSelector;
};
struct ZipObservable_5_t52B71A72755D665B9153AD2EA8BE91E20C443EDF  : public OperatorObservableBase_1_tCF96E69EA85438C466D3A763B1257643793DCAFB
{
	RuntimeObject* ___source1;
	RuntimeObject* ___source2;
	RuntimeObject* ___source3;
	RuntimeObject* ___source4;
	ZipFunc_5_t0D361B1AF862CA86C80B5365911A388325AE2473* ___resultSelector;
};
struct ZipObservable_6_t884530BA97AB91635737EF858703886C1BB3C89A  : public OperatorObservableBase_1_tCF96E69EA85438C466D3A763B1257643793DCAFB
{
	RuntimeObject* ___source1;
	RuntimeObject* ___source2;
	RuntimeObject* ___source3;
	RuntimeObject* ___source4;
	RuntimeObject* ___source5;
	ZipFunc_6_t1BFD8B2A84F93C3A6342184901AA05AD30D3C766* ___resultSelector;
};
struct ZipObservable_7_tFEF084BC631CD2B8C5F53F286960EB2A3BF9FDF3  : public OperatorObservableBase_1_tCF96E69EA85438C466D3A763B1257643793DCAFB
{
	RuntimeObject* ___source1;
	RuntimeObject* ___source2;
	RuntimeObject* ___source3;
	RuntimeObject* ___source4;
	RuntimeObject* ___source5;
	RuntimeObject* ___source6;
	ZipFunc_7_t8E4C652009B58D72FFB42EF4F3308813A93E1004* ___resultSelector;
};
struct ZipObservable_8_t1FC7776CD2A7F0EB8C65CFFE862C7FE9401CEB4B  : public OperatorObservableBase_1_tCF96E69EA85438C466D3A763B1257643793DCAFB
{
	RuntimeObject* ___source1;
	RuntimeObject* ___source2;
	RuntimeObject* ___source3;
	RuntimeObject* ___source4;
	RuntimeObject* ___source5;
	RuntimeObject* ___source6;
	RuntimeObject* ___source7;
	ZipFunc_8_t31320E7CB4D2E08407E28D54B2EE1658845FEFB5* ___resultSelector;
};
struct Boolean_t09A6377A54BE2F9E6985A8149F19234FD7DDFE22 
{
	bool ___m_value;
};
struct Int32_t680FF22E76F6EFAD4375103CBBFFA0421349384C 
{
	int32_t ___m_value;
};
struct IntPtr_t 
{
	void* ___m_value;
};
struct Void_t4861ACF8F4594C3437BB48B6E56783494B843915 
{
	union
	{
		struct
		{
		};
		uint8_t Void_t4861ACF8F4594C3437BB48B6E56783494B843915__padding[1];
	};
};
struct Zip_t34638819E19CB0E2CA5AEDED917DF4F613A7901B  : public NthZipObserverBase_1_t9A4D2836812F01B1392B638748614280D0E6F18B
{
	ZipObservable_4_tB7A780F2C2E7539DCCF6E0C93B19F09F481068BD* ___parent;
	RuntimeObject* ___gate;
	Queue_1_t00794C5F46E3254E713B03F949E6AB3A1AB1FD41* ___q1;
	Queue_1_t00794C5F46E3254E713B03F949E6AB3A1AB1FD41* ___q2;
	Queue_1_t00794C5F46E3254E713B03F949E6AB3A1AB1FD41* ___q3;
};
struct Zip_tA99FFE4DB99372837076464C96972A530EC0AA82  : public NthZipObserverBase_1_t9A4D2836812F01B1392B638748614280D0E6F18B
{
	ZipObservable_5_t52B71A72755D665B9153AD2EA8BE91E20C443EDF* ___parent;
	RuntimeObject* ___gate;
	Queue_1_t00794C5F46E3254E713B03F949E6AB3A1AB1FD41* ___q1;
	Queue_1_t00794C5F46E3254E713B03F949E6AB3A1AB1FD41* ___q2;
	Queue_1_t00794C5F46E3254E713B03F949E6AB3A1AB1FD41* ___q3;
	Queue_1_t00794C5F46E3254E713B03F949E6AB3A1AB1FD41* ___q4;
};
struct Zip_t49B3D603E4ECFD16C699682D38B06807D7B25D7A  : public NthZipObserverBase_1_t9A4D2836812F01B1392B638748614280D0E6F18B
{
	ZipObservable_6_t884530BA97AB91635737EF858703886C1BB3C89A* ___parent;
	RuntimeObject* ___gate;
	Queue_1_t00794C5F46E3254E713B03F949E6AB3A1AB1FD41* ___q1;
	Queue_1_t00794C5F46E3254E713B03F949E6AB3A1AB1FD41* ___q2;
	Queue_1_t00794C5F46E3254E713B03F949E6AB3A1AB1FD41* ___q3;
	Queue_1_t00794C5F46E3254E713B03F949E6AB3A1AB1FD41* ___q4;
	Queue_1_t00794C5F46E3254E713B03F949E6AB3A1AB1FD41* ___q5;
};
struct Zip_t140FE92ADEB8E66D1E3EE01A85B5BA346A76B28D  : public NthZipObserverBase_1_t9A4D2836812F01B1392B638748614280D0E6F18B
{
	ZipObservable_7_tFEF084BC631CD2B8C5F53F286960EB2A3BF9FDF3* ___parent;
	RuntimeObject* ___gate;
	Queue_1_t00794C5F46E3254E713B03F949E6AB3A1AB1FD41* ___q1;
	Queue_1_t00794C5F46E3254E713B03F949E6AB3A1AB1FD41* ___q2;
	Queue_1_t00794C5F46E3254E713B03F949E6AB3A1AB1FD41* ___q3;
	Queue_1_t00794C5F46E3254E713B03F949E6AB3A1AB1FD41* ___q4;
	Queue_1_t00794C5F46E3254E713B03F949E6AB3A1AB1FD41* ___q5;
	Queue_1_t00794C5F46E3254E713B03F949E6AB3A1AB1FD41* ___q6;
};
struct Zip_tC9AFE97AA07253FF2D201594E718D01D32202E2B  : public NthZipObserverBase_1_t9A4D2836812F01B1392B638748614280D0E6F18B
{
	ZipObservable_8_t1FC7776CD2A7F0EB8C65CFFE862C7FE9401CEB4B* ___parent;
	RuntimeObject* ___gate;
	Queue_1_t00794C5F46E3254E713B03F949E6AB3A1AB1FD41* ___q1;
	Queue_1_t00794C5F46E3254E713B03F949E6AB3A1AB1FD41* ___q2;
	Queue_1_t00794C5F46E3254E713B03F949E6AB3A1AB1FD41* ___q3;
	Queue_1_t00794C5F46E3254E713B03F949E6AB3A1AB1FD41* ___q4;
	Queue_1_t00794C5F46E3254E713B03F949E6AB3A1AB1FD41* ___q5;
	Queue_1_t00794C5F46E3254E713B03F949E6AB3A1AB1FD41* ___q6;
	Queue_1_t00794C5F46E3254E713B03F949E6AB3A1AB1FD41* ___q7;
};
struct ZipLatest_tDE3E7489B933D2C6757A536580D90B930A7CCC4F  : public NthZipLatestObserverBase_1_t55CA24F5E62E448637488B2CC8A70FAB76DCF2C7
{
	ZipLatestObservable_4_t04855BACCBD1D96AAFD063B2F831F860BF6C3259* ___parent;
	RuntimeObject* ___gate;
	ZipLatestObserver_1_t2775504DC0FA5150EE5EA0DEA2627EB47CADEB3C* ___c1;
	ZipLatestObserver_1_t2775504DC0FA5150EE5EA0DEA2627EB47CADEB3C* ___c2;
	ZipLatestObserver_1_t2775504DC0FA5150EE5EA0DEA2627EB47CADEB3C* ___c3;
};
struct ZipLatest_t1987AB104BC626BB406DF9F1A99B118949A32B26  : public NthZipLatestObserverBase_1_t55CA24F5E62E448637488B2CC8A70FAB76DCF2C7
{
	ZipLatestObservable_5_tD954A332C8D838E064CABD7EBCCB86826F5FBAFE* ___parent;
	RuntimeObject* ___gate;
	ZipLatestObserver_1_t2775504DC0FA5150EE5EA0DEA2627EB47CADEB3C* ___c1;
	ZipLatestObserver_1_t2775504DC0FA5150EE5EA0DEA2627EB47CADEB3C* ___c2;
	ZipLatestObserver_1_t2775504DC0FA5150EE5EA0DEA2627EB47CADEB3C* ___c3;
	ZipLatestObserver_1_t2775504DC0FA5150EE5EA0DEA2627EB47CADEB3C* ___c4;
};
struct ZipLatest_t15BF1E811D3F0517D8443ADB7BAAA20D8102D00D  : public NthZipLatestObserverBase_1_t55CA24F5E62E448637488B2CC8A70FAB76DCF2C7
{
	ZipLatestObservable_6_t2BE3F637F23E5B439376205BA669EE581C140DFF* ___parent;
	RuntimeObject* ___gate;
	ZipLatestObserver_1_t2775504DC0FA5150EE5EA0DEA2627EB47CADEB3C* ___c1;
	ZipLatestObserver_1_t2775504DC0FA5150EE5EA0DEA2627EB47CADEB3C* ___c2;
	ZipLatestObserver_1_t2775504DC0FA5150EE5EA0DEA2627EB47CADEB3C* ___c3;
	ZipLatestObserver_1_t2775504DC0FA5150EE5EA0DEA2627EB47CADEB3C* ___c4;
	ZipLatestObserver_1_t2775504DC0FA5150EE5EA0DEA2627EB47CADEB3C* ___c5;
};
struct ZipLatest_t096D8B16E8B661CC37029CF4B57B0BD0950B92C2  : public NthZipLatestObserverBase_1_t55CA24F5E62E448637488B2CC8A70FAB76DCF2C7
{
	ZipLatestObservable_7_tB28C286870928285721FD9AFA0190625F16C4DD6* ___parent;
	RuntimeObject* ___gate;
	ZipLatestObserver_1_t2775504DC0FA5150EE5EA0DEA2627EB47CADEB3C* ___c1;
	ZipLatestObserver_1_t2775504DC0FA5150EE5EA0DEA2627EB47CADEB3C* ___c2;
	ZipLatestObserver_1_t2775504DC0FA5150EE5EA0DEA2627EB47CADEB3C* ___c3;
	ZipLatestObserver_1_t2775504DC0FA5150EE5EA0DEA2627EB47CADEB3C* ___c4;
	ZipLatestObserver_1_t2775504DC0FA5150EE5EA0DEA2627EB47CADEB3C* ___c5;
	ZipLatestObserver_1_t2775504DC0FA5150EE5EA0DEA2627EB47CADEB3C* ___c6;
};
struct ZipLatest_t89E7655446CD35D755E2491211C53AF52FC715AB  : public NthZipLatestObserverBase_1_t55CA24F5E62E448637488B2CC8A70FAB76DCF2C7
{
	ZipLatestObservable_8_tDD06429D50DB3937DC11BBEBD64D122224743186* ___parent;
	RuntimeObject* ___gate;
	ZipLatestObserver_1_t2775504DC0FA5150EE5EA0DEA2627EB47CADEB3C* ___c1;
	ZipLatestObserver_1_t2775504DC0FA5150EE5EA0DEA2627EB47CADEB3C* ___c2;
	ZipLatestObserver_1_t2775504DC0FA5150EE5EA0DEA2627EB47CADEB3C* ___c3;
	ZipLatestObserver_1_t2775504DC0FA5150EE5EA0DEA2627EB47CADEB3C* ___c4;
	ZipLatestObserver_1_t2775504DC0FA5150EE5EA0DEA2627EB47CADEB3C* ___c5;
	ZipLatestObserver_1_t2775504DC0FA5150EE5EA0DEA2627EB47CADEB3C* ___c6;
	ZipLatestObserver_1_t2775504DC0FA5150EE5EA0DEA2627EB47CADEB3C* ___c7;
};
struct Delegate_t  : public RuntimeObject
{
	intptr_t ___method_ptr;
	intptr_t ___invoke_impl;
	RuntimeObject* ___m_target;
	intptr_t ___method;
	intptr_t ___delegate_trampoline;
	intptr_t ___extra_arg;
	intptr_t ___method_code;
	intptr_t ___interp_method;
	intptr_t ___interp_invoke_impl;
	MethodInfo_t* ___method_info;
	MethodInfo_t* ___original_method_info;
	DelegateData_t9B286B493293CD2D23A5B2B5EF0E5B1324C2B77E* ___data;
	bool ___method_is_virtual;
};
struct Delegate_t_marshaled_pinvoke
{
	intptr_t ___method_ptr;
	intptr_t ___invoke_impl;
	Il2CppIUnknown* ___m_target;
	intptr_t ___method;
	intptr_t ___delegate_trampoline;
	intptr_t ___extra_arg;
	intptr_t ___method_code;
	intptr_t ___interp_method;
	intptr_t ___interp_invoke_impl;
	MethodInfo_t* ___method_info;
	MethodInfo_t* ___original_method_info;
	DelegateData_t9B286B493293CD2D23A5B2B5EF0E5B1324C2B77E* ___data;
	int32_t ___method_is_virtual;
};
struct Delegate_t_marshaled_com
{
	intptr_t ___method_ptr;
	intptr_t ___invoke_impl;
	Il2CppIUnknown* ___m_target;
	intptr_t ___method;
	intptr_t ___delegate_trampoline;
	intptr_t ___extra_arg;
	intptr_t ___method_code;
	intptr_t ___interp_method;
	intptr_t ___interp_invoke_impl;
	MethodInfo_t* ___method_info;
	MethodInfo_t* ___original_method_info;
	DelegateData_t9B286B493293CD2D23A5B2B5EF0E5B1324C2B77E* ___data;
	int32_t ___method_is_virtual;
};
struct Exception_t  : public RuntimeObject
{
	String_t* ____className;
	String_t* ____message;
	RuntimeObject* ____data;
	Exception_t* ____innerException;
	String_t* ____helpURL;
	RuntimeObject* ____stackTrace;
	String_t* ____stackTraceString;
	String_t* ____remoteStackTraceString;
	int32_t ____remoteStackIndex;
	RuntimeObject* ____dynamicMethods;
	int32_t ____HResult;
	String_t* ____source;
	SafeSerializationManager_tCBB85B95DFD1634237140CD892E82D06ECB3F5E6* ____safeSerializationManager;
	StackTraceU5BU5D_t32FBCB20930EAF5BAE3F450FF75228E5450DA0DF* ___captured_traces;
	IntPtrU5BU5D_tFD177F8C806A6921AD7150264CCC62FA00CAD832* ___native_trace_ips;
	int32_t ___caught_in_unmanaged;
};
struct Exception_t_marshaled_pinvoke
{
	char* ____className;
	char* ____message;
	RuntimeObject* ____data;
	Exception_t_marshaled_pinvoke* ____innerException;
	char* ____helpURL;
	Il2CppIUnknown* ____stackTrace;
	char* ____stackTraceString;
	char* ____remoteStackTraceString;
	int32_t ____remoteStackIndex;
	Il2CppIUnknown* ____dynamicMethods;
	int32_t ____HResult;
	char* ____source;
	SafeSerializationManager_tCBB85B95DFD1634237140CD892E82D06ECB3F5E6* ____safeSerializationManager;
	StackTraceU5BU5D_t32FBCB20930EAF5BAE3F450FF75228E5450DA0DF* ___captured_traces;
	Il2CppSafeArray* ___native_trace_ips;
	int32_t ___caught_in_unmanaged;
};
struct Exception_t_marshaled_com
{
	Il2CppChar* ____className;
	Il2CppChar* ____message;
	RuntimeObject* ____data;
	Exception_t_marshaled_com* ____innerException;
	Il2CppChar* ____helpURL;
	Il2CppIUnknown* ____stackTrace;
	Il2CppChar* ____stackTraceString;
	Il2CppChar* ____remoteStackTraceString;
	int32_t ____remoteStackIndex;
	Il2CppIUnknown* ____dynamicMethods;
	int32_t ____HResult;
	Il2CppChar* ____source;
	SafeSerializationManager_tCBB85B95DFD1634237140CD892E82D06ECB3F5E6* ____safeSerializationManager;
	StackTraceU5BU5D_t32FBCB20930EAF5BAE3F450FF75228E5450DA0DF* ___captured_traces;
	Il2CppSafeArray* ___native_trace_ips;
	int32_t ___caught_in_unmanaged;
};
struct MulticastDelegate_t  : public Delegate_t
{
	DelegateU5BU5D_tC5AB7E8F745616680F337909D3A8E6C722CDF771* ___delegates;
};
struct MulticastDelegate_t_marshaled_pinvoke : public Delegate_t_marshaled_pinvoke
{
	Delegate_t_marshaled_pinvoke** ___delegates;
};
struct MulticastDelegate_t_marshaled_com : public Delegate_t_marshaled_com
{
	Delegate_t_marshaled_com** ___delegates;
};
struct Func_3_t009E60D2B88B8B844FB90881977A21CC70E688A4  : public MulticastDelegate_t
{
};
struct ZipFunc_4_t37AB0E4946104A4C0F42859E5494DCBBCC2DC538  : public MulticastDelegate_t
{
};
struct ZipFunc_5_t0D361B1AF862CA86C80B5365911A388325AE2473  : public MulticastDelegate_t
{
};
struct ZipFunc_6_t1BFD8B2A84F93C3A6342184901AA05AD30D3C766  : public MulticastDelegate_t
{
};
struct ZipFunc_7_t8E4C652009B58D72FFB42EF4F3308813A93E1004  : public MulticastDelegate_t
{
};
struct ZipFunc_8_t31320E7CB4D2E08407E28D54B2EE1658845FEFB5  : public MulticastDelegate_t
{
};
struct ZipLatestFunc_4_tA0B7B14C866A44395EB6FE693D4D84426D67C53E  : public MulticastDelegate_t
{
};
struct ZipLatestFunc_5_tB507FE69E7F829A321DBD7AD344C4E8AEC83A5C0  : public MulticastDelegate_t
{
};
struct ZipLatestFunc_6_t0CA84656A0B2E6FCCA402717869905A58F08BEF1  : public MulticastDelegate_t
{
};
struct ZipLatestFunc_7_tFB78AC5638C1C169ACE5F104BE8F37B706436B3B  : public MulticastDelegate_t
{
};
struct ZipLatestFunc_8_t8C9452002B971157EF308C2B1CF67DCF574D9E58  : public MulticastDelegate_t
{
};
struct AsyncCallback_t7FEF460CBDCFB9C5FA2EF776984778B9A4145F4C  : public MulticastDelegate_t
{
};
struct List_1_tDBA89B0E21BAC58CFBD3C1F76E4668E3B562761A_StaticFields
{
	__Il2CppFullySharedGenericTypeU5BU5D_tCAB6D060972DD49223A834B7EEFEB9FE2D003BEC* ___s_emptyArray;
};
struct Boolean_t09A6377A54BE2F9E6985A8149F19234FD7DDFE22_StaticFields
{
	String_t* ___TrueString;
	String_t* ___FalseString;
};
struct IntPtr_t_StaticFields
{
	intptr_t ___Zero;
};
struct Exception_t_StaticFields
{
	RuntimeObject* ___s_EDILock;
};
#ifdef __clang__
#pragma clang diagnostic pop
#endif
struct DelegateU5BU5D_tC5AB7E8F745616680F337909D3A8E6C722CDF771  : public RuntimeArray
{
	ALIGN_FIELD (8) Delegate_t* m_Items[1];

	inline Delegate_t* GetAt(il2cpp_array_size_t index) const
	{
		IL2CPP_ARRAY_BOUNDS_CHECK(index, (uint32_t)(this)->max_length);
		return m_Items[index];
	}
	inline Delegate_t** GetAddressAt(il2cpp_array_size_t index)
	{
		IL2CPP_ARRAY_BOUNDS_CHECK(index, (uint32_t)(this)->max_length);
		return m_Items + index;
	}
	inline void SetAt(il2cpp_array_size_t index, Delegate_t* value)
	{
		IL2CPP_ARRAY_BOUNDS_CHECK(index, (uint32_t)(this)->max_length);
		m_Items[index] = value;
		Il2CppCodeGenWriteBarrier((void**)m_Items + index, (void*)value);
	}
	inline Delegate_t* GetAtUnchecked(il2cpp_array_size_t index) const
	{
		return m_Items[index];
	}
	inline Delegate_t** GetAddressAtUnchecked(il2cpp_array_size_t index)
	{
		return m_Items + index;
	}
	inline void SetAtUnchecked(il2cpp_array_size_t index, Delegate_t* value)
	{
		m_Items[index] = value;
		Il2CppCodeGenWriteBarrier((void**)m_Items + index, (void*)value);
	}
};
struct IDisposableU5BU5D_t7D2E88760CCE6C653A28D1DB1108AFA898478DEE  : public RuntimeArray
{
	ALIGN_FIELD (8) RuntimeObject* m_Items[1];

	inline RuntimeObject* GetAt(il2cpp_array_size_t index) const
	{
		IL2CPP_ARRAY_BOUNDS_CHECK(index, (uint32_t)(this)->max_length);
		return m_Items[index];
	}
	inline RuntimeObject** GetAddressAt(il2cpp_array_size_t index)
	{
		IL2CPP_ARRAY_BOUNDS_CHECK(index, (uint32_t)(this)->max_length);
		return m_Items + index;
	}
	inline void SetAt(il2cpp_array_size_t index, RuntimeObject* value)
	{
		IL2CPP_ARRAY_BOUNDS_CHECK(index, (uint32_t)(this)->max_length);
		m_Items[index] = value;
		Il2CppCodeGenWriteBarrier((void**)m_Items + index, (void*)value);
	}
	inline RuntimeObject* GetAtUnchecked(il2cpp_array_size_t index) const
	{
		return m_Items[index];
	}
	inline RuntimeObject** GetAddressAtUnchecked(il2cpp_array_size_t index)
	{
		return m_Items + index;
	}
	inline void SetAtUnchecked(il2cpp_array_size_t index, RuntimeObject* value)
	{
		m_Items[index] = value;
		Il2CppCodeGenWriteBarrier((void**)m_Items + index, (void*)value);
	}
};
struct IObservable_1U5BU5D_t8934996C604C942E120F7D8B1F65A4E87188E5FE  : public RuntimeArray
{
	ALIGN_FIELD (8) RuntimeObject* m_Items[1];

	inline RuntimeObject* GetAt(il2cpp_array_size_t index) const
	{
		IL2CPP_ARRAY_BOUNDS_CHECK(index, (uint32_t)(this)->max_length);
		return m_Items[index];
	}
	inline RuntimeObject** GetAddressAt(il2cpp_array_size_t index)
	{
		IL2CPP_ARRAY_BOUNDS_CHECK(index, (uint32_t)(this)->max_length);
		return m_Items + index;
	}
	inline void SetAt(il2cpp_array_size_t index, RuntimeObject* value)
	{
		IL2CPP_ARRAY_BOUNDS_CHECK(index, (uint32_t)(this)->max_length);
		m_Items[index] = value;
		Il2CppCodeGenWriteBarrier((void**)m_Items + index, (void*)value);
	}
	inline RuntimeObject* GetAtUnchecked(il2cpp_array_size_t index) const
	{
		return m_Items[index];
	}
	inline RuntimeObject** GetAddressAtUnchecked(il2cpp_array_size_t index)
	{
		return m_Items + index;
	}
	inline void SetAtUnchecked(il2cpp_array_size_t index, RuntimeObject* value)
	{
		m_Items[index] = value;
		Il2CppCodeGenWriteBarrier((void**)m_Items + index, (void*)value);
	}
};
struct __Il2CppFullySharedGenericTypeU5BU5D_tCAB6D060972DD49223A834B7EEFEB9FE2D003BEC  : public RuntimeArray
{
	ALIGN_FIELD (8) uint8_t m_Items[1];

	inline uint8_t* GetAddressAt(il2cpp_array_size_t index)
	{
		IL2CPP_ARRAY_BOUNDS_CHECK(index, (uint32_t)(this)->max_length);
		return m_Items + il2cpp_array_calc_byte_offset(this, index);
	}
	inline uint8_t* GetAddressAtUnchecked(il2cpp_array_size_t index)
	{
		return m_Items + il2cpp_array_calc_byte_offset(this, index);
	}
};
struct BooleanU5BU5D_tD317D27C31DB892BE79FAE3AEBC0B3FFB73DE9B4  : public RuntimeArray
{
	ALIGN_FIELD (8) bool m_Items[1];

	inline bool GetAt(il2cpp_array_size_t index) const
	{
		IL2CPP_ARRAY_BOUNDS_CHECK(index, (uint32_t)(this)->max_length);
		return m_Items[index];
	}
	inline bool* GetAddressAt(il2cpp_array_size_t index)
	{
		IL2CPP_ARRAY_BOUNDS_CHECK(index, (uint32_t)(this)->max_length);
		return m_Items + index;
	}
	inline void SetAt(il2cpp_array_size_t index, bool value)
	{
		IL2CPP_ARRAY_BOUNDS_CHECK(index, (uint32_t)(this)->max_length);
		m_Items[index] = value;
	}
	inline bool GetAtUnchecked(il2cpp_array_size_t index) const
	{
		return m_Items[index];
	}
	inline bool* GetAddressAtUnchecked(il2cpp_array_size_t index)
	{
		return m_Items + index;
	}
	inline void SetAtUnchecked(il2cpp_array_size_t index, bool value)
	{
		m_Items[index] = value;
	}
};
struct Queue_1U5BU5D_t344E748FB5E8ACBA415FF0FD0A1B7602A7A1DBF3  : public RuntimeArray
{
	ALIGN_FIELD (8) Queue_1_t00794C5F46E3254E713B03F949E6AB3A1AB1FD41* m_Items[1];

	inline Queue_1_t00794C5F46E3254E713B03F949E6AB3A1AB1FD41* GetAt(il2cpp_array_size_t index) const
	{
		IL2CPP_ARRAY_BOUNDS_CHECK(index, (uint32_t)(this)->max_length);
		return m_Items[index];
	}
	inline Queue_1_t00794C5F46E3254E713B03F949E6AB3A1AB1FD41** GetAddressAt(il2cpp_array_size_t index)
	{
		IL2CPP_ARRAY_BOUNDS_CHECK(index, (uint32_t)(this)->max_length);
		return m_Items + index;
	}
	inline void SetAt(il2cpp_array_size_t index, Queue_1_t00794C5F46E3254E713B03F949E6AB3A1AB1FD41* value)
	{
		IL2CPP_ARRAY_BOUNDS_CHECK(index, (uint32_t)(this)->max_length);
		m_Items[index] = value;
		Il2CppCodeGenWriteBarrier((void**)m_Items + index, (void*)value);
	}
	inline Queue_1_t00794C5F46E3254E713B03F949E6AB3A1AB1FD41* GetAtUnchecked(il2cpp_array_size_t index) const
	{
		return m_Items[index];
	}
	inline Queue_1_t00794C5F46E3254E713B03F949E6AB3A1AB1FD41** GetAddressAtUnchecked(il2cpp_array_size_t index)
	{
		return m_Items + index;
	}
	inline void SetAtUnchecked(il2cpp_array_size_t index, Queue_1_t00794C5F46E3254E713B03F949E6AB3A1AB1FD41* value)
	{
		m_Items[index] = value;
		Il2CppCodeGenWriteBarrier((void**)m_Items + index, (void*)value);
	}
};



IL2CPP_EXTERN_C IL2CPP_METHOD_ATTR void Object__ctor_mE837C6B9FA8C6D5D109F4B2EC885D79919AC0EA2 (RuntimeObject* __this, const RuntimeMethod* method) ;
IL2CPP_EXTERN_C IL2CPP_METHOD_ATTR RuntimeObject* StableCompositeDisposable_CreateUnsafe_m0B976C417C1163D1F56F41E6663C1ECD91BB4277 (IDisposableU5BU5D_t7D2E88760CCE6C653A28D1DB1108AFA898478DEE* ___0_disposables, const RuntimeMethod* method) ;
IL2CPP_EXTERN_C IL2CPP_METHOD_ATTR void Array_Clear_m50BAA3751899858B097D3FF2ED31F284703FE5CB (RuntimeArray* ___0_array, int32_t ___1_index, int32_t ___2_length, const RuntimeMethod* method) ;
IL2CPP_EXTERN_C IL2CPP_METHOD_ATTR RuntimeObject* StableCompositeDisposable_Create_mC5D7D0BCEAA565FB2471FEC93F20772AD8E58BDE (RuntimeObject* ___0_disposable1, RuntimeObject* ___1_disposable2, const RuntimeMethod* method) ;
IL2CPP_EXTERN_C IL2CPP_METHOD_ATTR RuntimeObject* StableCompositeDisposable_Create_m6FD9151E316A10B936D128C23B111EFAE43117D9 (RuntimeObject* ___0_disposable1, RuntimeObject* ___1_disposable2, RuntimeObject* ___2_disposable3, const RuntimeMethod* method) ;
IL2CPP_EXTERN_C IL2CPP_METHOD_ATTR RuntimeObject* StableCompositeDisposable_Create_m25CCAE99C60B98678414E18EAB72F0F99DEA8D32 (RuntimeObject* ___0_disposable1, RuntimeObject* ___1_disposable2, RuntimeObject* ___2_disposable3, RuntimeObject* ___3_disposable4, const RuntimeMethod* method) ;
IL2CPP_EXTERN_C IL2CPP_METHOD_ATTR RuntimeObject* StableCompositeDisposable_Create_mAE88A2EEEEC49810D9C7006A9C1BDD5D197BB144 (IDisposableU5BU5D_t7D2E88760CCE6C653A28D1DB1108AFA898478DEE* ___0_disposables, const RuntimeMethod* method) ;
IL2CPP_EXTERN_C IL2CPP_METHOD_ATTR void Monitor_Enter_m759A82E6E56E06C313A9AF4679E304E0D58ABB93 (RuntimeObject* ___0_obj, const RuntimeMethod* method) ;
IL2CPP_EXTERN_C IL2CPP_METHOD_ATTR void Monitor_Exit_m05B2CF037E2214B3208198C282490A2A475653FA (RuntimeObject* ___0_obj, const RuntimeMethod* method) ;
#ifdef __clang__
#pragma clang diagnostic push
#pragma clang diagnostic ignored "-Winvalid-offsetof"
#pragma clang diagnostic ignored "-Wunused-variable"
#endif
void ZipFunc_4_Invoke_m8C0F3537CF4932BE9D2FD088421C121AE8C97079_Multicast(ZipFunc_4_t37AB0E4946104A4C0F42859E5494DCBBCC2DC538* __this, Il2CppFullySharedGenericAny ___0_arg1, Il2CppFullySharedGenericAny ___1_arg2, Il2CppFullySharedGenericAny ___2_arg3, Il2CppFullySharedGenericAny* il2cppRetVal, const RuntimeMethod* method)
{
	il2cpp_array_size_t length = __this->___delegates->max_length;
	Delegate_t** delegatesToInvoke = reinterpret_cast<Delegate_t**>(__this->___delegates->GetAddressAtUnchecked(0));
	for (il2cpp_array_size_t i = 0; i < length; i++)
	{
		ZipFunc_4_t37AB0E4946104A4C0F42859E5494DCBBCC2DC538* currentDelegate = reinterpret_cast<ZipFunc_4_t37AB0E4946104A4C0F42859E5494DCBBCC2DC538*>(delegatesToInvoke[i]);
		typedef void (*FunctionPointerType) (RuntimeObject*, Il2CppFullySharedGenericAny, Il2CppFullySharedGenericAny, Il2CppFullySharedGenericAny, Il2CppFullySharedGenericAny*, const RuntimeMethod*);
		((FunctionPointerType)currentDelegate->___invoke_impl)((Il2CppObject*)currentDelegate->___method_code, ___0_arg1, ___1_arg2, ___2_arg3, il2cppRetVal, reinterpret_cast<RuntimeMethod*>(currentDelegate->___method));
	}
}
void ZipFunc_4_Invoke_m8C0F3537CF4932BE9D2FD088421C121AE8C97079_OpenStaticInvoker(ZipFunc_4_t37AB0E4946104A4C0F42859E5494DCBBCC2DC538* __this, Il2CppFullySharedGenericAny ___0_arg1, Il2CppFullySharedGenericAny ___1_arg2, Il2CppFullySharedGenericAny ___2_arg3, Il2CppFullySharedGenericAny* il2cppRetVal, const RuntimeMethod* method)
{
	InvokerActionInvoker4< Il2CppFullySharedGenericAny, Il2CppFullySharedGenericAny, Il2CppFullySharedGenericAny, Il2CppFullySharedGenericAny* >::Invoke((Il2CppMethodPointer)__this->___method_ptr, method, NULL, ___0_arg1, ___1_arg2, ___2_arg3, il2cppRetVal);
}
void ZipFunc_4_Invoke_m8C0F3537CF4932BE9D2FD088421C121AE8C97079_ClosedStaticInvoker(ZipFunc_4_t37AB0E4946104A4C0F42859E5494DCBBCC2DC538* __this, Il2CppFullySharedGenericAny ___0_arg1, Il2CppFullySharedGenericAny ___1_arg2, Il2CppFullySharedGenericAny ___2_arg3, Il2CppFullySharedGenericAny* il2cppRetVal, const RuntimeMethod* method)
{
	InvokerActionInvoker5< RuntimeObject*, Il2CppFullySharedGenericAny, Il2CppFullySharedGenericAny, Il2CppFullySharedGenericAny, Il2CppFullySharedGenericAny* >::Invoke((Il2CppMethodPointer)__this->___method_ptr, method, NULL, __this->___m_target, ___0_arg1, ___1_arg2, ___2_arg3, il2cppRetVal);
}
void ZipFunc_4_Invoke_m8C0F3537CF4932BE9D2FD088421C121AE8C97079_ClosedInstInvoker(ZipFunc_4_t37AB0E4946104A4C0F42859E5494DCBBCC2DC538* __this, Il2CppFullySharedGenericAny ___0_arg1, Il2CppFullySharedGenericAny ___1_arg2, Il2CppFullySharedGenericAny ___2_arg3, Il2CppFullySharedGenericAny* il2cppRetVal, const RuntimeMethod* method)
{
	InvokerActionInvoker4< Il2CppFullySharedGenericAny, Il2CppFullySharedGenericAny, Il2CppFullySharedGenericAny, Il2CppFullySharedGenericAny* >::Invoke((Il2CppMethodPointer)__this->___method_ptr, method, __this->___m_target, ___0_arg1, ___1_arg2, ___2_arg3, il2cppRetVal);
}
void ZipFunc_4_Invoke_m8C0F3537CF4932BE9D2FD088421C121AE8C97079_OpenInstInvoker(ZipFunc_4_t37AB0E4946104A4C0F42859E5494DCBBCC2DC538* __this, Il2CppFullySharedGenericAny ___0_arg1, Il2CppFullySharedGenericAny ___1_arg2, Il2CppFullySharedGenericAny ___2_arg3, Il2CppFullySharedGenericAny* il2cppRetVal, const RuntimeMethod* method)
{
	InvokerActionInvoker3< Il2CppFullySharedGenericAny, Il2CppFullySharedGenericAny, Il2CppFullySharedGenericAny* >::Invoke((Il2CppMethodPointer)__this->___method_ptr, method, ___0_arg1, ___1_arg2, ___2_arg3, il2cppRetVal);
}
void ZipFunc_4_Invoke_m8C0F3537CF4932BE9D2FD088421C121AE8C97079_OpenVirtualInvoker(ZipFunc_4_t37AB0E4946104A4C0F42859E5494DCBBCC2DC538* __this, Il2CppFullySharedGenericAny ___0_arg1, Il2CppFullySharedGenericAny ___1_arg2, Il2CppFullySharedGenericAny ___2_arg3, Il2CppFullySharedGenericAny* il2cppRetVal, const RuntimeMethod* method)
{
	VirtualActionInvoker3Invoker< Il2CppFullySharedGenericAny, Il2CppFullySharedGenericAny, Il2CppFullySharedGenericAny* >::Invoke(il2cpp_codegen_method_get_slot(method), (RuntimeObject*)___0_arg1, ___1_arg2, ___2_arg3, il2cppRetVal);
}
void ZipFunc_4_Invoke_m8C0F3537CF4932BE9D2FD088421C121AE8C97079_OpenInterfaceInvoker(ZipFunc_4_t37AB0E4946104A4C0F42859E5494DCBBCC2DC538* __this, Il2CppFullySharedGenericAny ___0_arg1, Il2CppFullySharedGenericAny ___1_arg2, Il2CppFullySharedGenericAny ___2_arg3, Il2CppFullySharedGenericAny* il2cppRetVal, const RuntimeMethod* method)
{
	InterfaceActionInvoker3Invoker< Il2CppFullySharedGenericAny, Il2CppFullySharedGenericAny, Il2CppFullySharedGenericAny* >::Invoke(il2cpp_codegen_method_get_slot(method), il2cpp_codegen_method_get_declaring_type(method), (RuntimeObject*)___0_arg1, ___1_arg2, ___2_arg3, il2cppRetVal);
}
void ZipFunc_4_Invoke_m8C0F3537CF4932BE9D2FD088421C121AE8C97079_OpenGenericVirtualInvoker(ZipFunc_4_t37AB0E4946104A4C0F42859E5494DCBBCC2DC538* __this, Il2CppFullySharedGenericAny ___0_arg1, Il2CppFullySharedGenericAny ___1_arg2, Il2CppFullySharedGenericAny ___2_arg3, Il2CppFullySharedGenericAny* il2cppRetVal, const RuntimeMethod* method)
{
	GenericVirtualActionInvoker3Invoker< Il2CppFullySharedGenericAny, Il2CppFullySharedGenericAny, Il2CppFullySharedGenericAny* >::Invoke(method, (RuntimeObject*)___0_arg1, ___1_arg2, ___2_arg3, il2cppRetVal);
}
void ZipFunc_4_Invoke_m8C0F3537CF4932BE9D2FD088421C121AE8C97079_OpenGenericInterfaceInvoker(ZipFunc_4_t37AB0E4946104A4C0F42859E5494DCBBCC2DC538* __this, Il2CppFullySharedGenericAny ___0_arg1, Il2CppFullySharedGenericAny ___1_arg2, Il2CppFullySharedGenericAny ___2_arg3, Il2CppFullySharedGenericAny* il2cppRetVal, const RuntimeMethod* method)
{
	GenericInterfaceActionInvoker3Invoker< Il2CppFullySharedGenericAny, Il2CppFullySharedGenericAny, Il2CppFullySharedGenericAny* >::Invoke(method, (RuntimeObject*)___0_arg1, ___1_arg2, ___2_arg3, il2cppRetVal);
}
IL2CPP_EXTERN_C IL2CPP_METHOD_ATTR void ZipFunc_4__ctor_m3FE4A75B9C14CB1C3C0F570006F4186906EF6E42_gshared (ZipFunc_4_t37AB0E4946104A4C0F42859E5494DCBBCC2DC538* __this, RuntimeObject* ___0_object, intptr_t ___1_method, const RuntimeMethod* method) 
{
	__this->___method_ptr = (intptr_t)il2cpp_codegen_get_method_pointer((RuntimeMethod*)___1_method);
	__this->___method = ___1_method;
	__this->___m_target = ___0_object;
	Il2CppCodeGenWriteBarrier((void**)(&__this->___m_target), (void*)___0_object);
	int parameterCount = il2cpp_codegen_method_parameter_count((RuntimeMethod*)___1_method);
	__this->___method_code = (intptr_t)__this;
	if (MethodIsStatic((RuntimeMethod*)___1_method))
	{
		bool isOpen = parameterCount == 3;
		if (isOpen)
			__this->___invoke_impl = (intptr_t)&ZipFunc_4_Invoke_m8C0F3537CF4932BE9D2FD088421C121AE8C97079_OpenStaticInvoker;
		else
			__this->___invoke_impl = (intptr_t)&ZipFunc_4_Invoke_m8C0F3537CF4932BE9D2FD088421C121AE8C97079_ClosedStaticInvoker;
	}
	else
	{
		bool isOpen = parameterCount == 2;
		if (isOpen)
		{
			if (__this->___method_is_virtual)
			{
				if (il2cpp_codegen_method_is_generic_instance_method((RuntimeMethod*)___1_method))
					if (il2cpp_codegen_method_is_interface_method((RuntimeMethod*)___1_method))
						__this->___invoke_impl = (intptr_t)&ZipFunc_4_Invoke_m8C0F3537CF4932BE9D2FD088421C121AE8C97079_OpenGenericInterfaceInvoker;
					else
						__this->___invoke_impl = (intptr_t)&ZipFunc_4_Invoke_m8C0F3537CF4932BE9D2FD088421C121AE8C97079_OpenGenericVirtualInvoker;
				else
					if (il2cpp_codegen_method_is_interface_method((RuntimeMethod*)___1_method))
						__this->___invoke_impl = (intptr_t)&ZipFunc_4_Invoke_m8C0F3537CF4932BE9D2FD088421C121AE8C97079_OpenInterfaceInvoker;
					else
						__this->___invoke_impl = (intptr_t)&ZipFunc_4_Invoke_m8C0F3537CF4932BE9D2FD088421C121AE8C97079_OpenVirtualInvoker;
			}
			else
			{
				__this->___invoke_impl = (intptr_t)&ZipFunc_4_Invoke_m8C0F3537CF4932BE9D2FD088421C121AE8C97079_OpenInstInvoker;
			}
		}
		else
		{
			if (___0_object == NULL)
				il2cpp_codegen_raise_exception(il2cpp_codegen_get_argument_exception(NULL, "Delegate to an instance method cannot have null 'this'."), NULL);
			__this->___invoke_impl = (intptr_t)&ZipFunc_4_Invoke_m8C0F3537CF4932BE9D2FD088421C121AE8C97079_ClosedInstInvoker;
		}
	}
	__this->___extra_arg = (intptr_t)&ZipFunc_4_Invoke_m8C0F3537CF4932BE9D2FD088421C121AE8C97079_Multicast;
}
IL2CPP_EXTERN_C IL2CPP_METHOD_ATTR void ZipFunc_4_Invoke_m8C0F3537CF4932BE9D2FD088421C121AE8C97079_gshared (ZipFunc_4_t37AB0E4946104A4C0F42859E5494DCBBCC2DC538* __this, Il2CppFullySharedGenericAny ___0_arg1, Il2CppFullySharedGenericAny ___1_arg2, Il2CppFullySharedGenericAny ___2_arg3, Il2CppFullySharedGenericAny* il2cppRetVal, const RuntimeMethod* method) 
{
	typedef void (*FunctionPointerType) (RuntimeObject*, Il2CppFullySharedGenericAny, Il2CppFullySharedGenericAny, Il2CppFullySharedGenericAny, Il2CppFullySharedGenericAny*, const RuntimeMethod*);
	((FunctionPointerType)__this->___invoke_impl)((Il2CppObject*)__this->___method_code, ___0_arg1, ___1_arg2, ___2_arg3, il2cppRetVal, reinterpret_cast<RuntimeMethod*>(__this->___method));
}
IL2CPP_EXTERN_C IL2CPP_METHOD_ATTR RuntimeObject* ZipFunc_4_BeginInvoke_mC34E22DCC666A1A22EE82C0555D2A56D3C19C3FE_gshared (ZipFunc_4_t37AB0E4946104A4C0F42859E5494DCBBCC2DC538* __this, Il2CppFullySharedGenericAny ___0_arg1, Il2CppFullySharedGenericAny ___1_arg2, Il2CppFullySharedGenericAny ___2_arg3, AsyncCallback_t7FEF460CBDCFB9C5FA2EF776984778B9A4145F4C* ___3_callback, RuntimeObject* ___4_object, const RuntimeMethod* method) 
{
	void *__d_args[4] = {0};
	RuntimeClass* ___0_arg1_klass = il2cpp_codegen_class_from_type(il2cpp_codegen_method_parameter_type((MethodInfo*)__this->___method, 0));
	__d_args[0] = (il2cpp_codegen_class_is_value_type(___0_arg1_klass) ? Box(___0_arg1_klass, ___0_arg1) : (void*)___0_arg1);
	RuntimeClass* ___1_arg2_klass = il2cpp_codegen_class_from_type(il2cpp_codegen_method_parameter_type((MethodInfo*)__this->___method, 1));
	__d_args[1] = (il2cpp_codegen_class_is_value_type(___1_arg2_klass) ? Box(___1_arg2_klass, ___1_arg2) : (void*)___1_arg2);
	RuntimeClass* ___2_arg3_klass = il2cpp_codegen_class_from_type(il2cpp_codegen_method_parameter_type((MethodInfo*)__this->___method, 2));
	__d_args[2] = (il2cpp_codegen_class_is_value_type(___2_arg3_klass) ? Box(___2_arg3_klass, ___2_arg3) : (void*)___2_arg3);
	return (RuntimeObject*)il2cpp_codegen_delegate_begin_invoke((RuntimeDelegate*)__this, __d_args, (RuntimeDelegate*)___3_callback, (RuntimeObject*)___4_object);
}
IL2CPP_EXTERN_C IL2CPP_METHOD_ATTR void ZipFunc_4_EndInvoke_mD90377B5067A868AB8CEE2A31CB88A65A2D8FEB6_gshared (ZipFunc_4_t37AB0E4946104A4C0F42859E5494DCBBCC2DC538* __this, RuntimeObject* ___0_result, Il2CppFullySharedGenericAny* il2cppRetVal, const RuntimeMethod* method) 
{
	RuntimeObject *__result = il2cpp_codegen_delegate_end_invoke((Il2CppAsyncResult*) ___0_result, 0);
	RuntimeClass* returnType = il2cpp_codegen_class_from_type(il2cpp_codegen_method_return_type((MethodInfo*)__this->___method));
	uint32_t returnTypeSize = il2cpp_codegen_sizeof(returnType);
	void* unboxStorage = alloca(returnTypeSize);
	void* unboxed = UnBox_Any((RuntimeObject*)__result, returnType, unboxStorage);
	il2cpp_codegen_memcpy(il2cppRetVal, unboxed, returnTypeSize);
}
#ifdef __clang__
#pragma clang diagnostic pop
#endif
#ifdef __clang__
#pragma clang diagnostic push
#pragma clang diagnostic ignored "-Winvalid-offsetof"
#pragma clang diagnostic ignored "-Wunused-variable"
#endif
void ZipFunc_5_Invoke_m1599555053EB4805201FA3D48659B6ABF9EB6B59_Multicast(ZipFunc_5_t0D361B1AF862CA86C80B5365911A388325AE2473* __this, Il2CppFullySharedGenericAny ___0_arg1, Il2CppFullySharedGenericAny ___1_arg2, Il2CppFullySharedGenericAny ___2_arg3, Il2CppFullySharedGenericAny ___3_arg4, Il2CppFullySharedGenericAny* il2cppRetVal, const RuntimeMethod* method)
{
	il2cpp_array_size_t length = __this->___delegates->max_length;
	Delegate_t** delegatesToInvoke = reinterpret_cast<Delegate_t**>(__this->___delegates->GetAddressAtUnchecked(0));
	for (il2cpp_array_size_t i = 0; i < length; i++)
	{
		ZipFunc_5_t0D361B1AF862CA86C80B5365911A388325AE2473* currentDelegate = reinterpret_cast<ZipFunc_5_t0D361B1AF862CA86C80B5365911A388325AE2473*>(delegatesToInvoke[i]);
		typedef void (*FunctionPointerType) (RuntimeObject*, Il2CppFullySharedGenericAny, Il2CppFullySharedGenericAny, Il2CppFullySharedGenericAny, Il2CppFullySharedGenericAny, Il2CppFullySharedGenericAny*, const RuntimeMethod*);
		((FunctionPointerType)currentDelegate->___invoke_impl)((Il2CppObject*)currentDelegate->___method_code, ___0_arg1, ___1_arg2, ___2_arg3, ___3_arg4, il2cppRetVal, reinterpret_cast<RuntimeMethod*>(currentDelegate->___method));
	}
}
void ZipFunc_5_Invoke_m1599555053EB4805201FA3D48659B6ABF9EB6B59_OpenStaticInvoker(ZipFunc_5_t0D361B1AF862CA86C80B5365911A388325AE2473* __this, Il2CppFullySharedGenericAny ___0_arg1, Il2CppFullySharedGenericAny ___1_arg2, Il2CppFullySharedGenericAny ___2_arg3, Il2CppFullySharedGenericAny ___3_arg4, Il2CppFullySharedGenericAny* il2cppRetVal, const RuntimeMethod* method)
{
	InvokerActionInvoker5< Il2CppFullySharedGenericAny, Il2CppFullySharedGenericAny, Il2CppFullySharedGenericAny, Il2CppFullySharedGenericAny, Il2CppFullySharedGenericAny* >::Invoke((Il2CppMethodPointer)__this->___method_ptr, method, NULL, ___0_arg1, ___1_arg2, ___2_arg3, ___3_arg4, il2cppRetVal);
}
void ZipFunc_5_Invoke_m1599555053EB4805201FA3D48659B6ABF9EB6B59_ClosedStaticInvoker(ZipFunc_5_t0D361B1AF862CA86C80B5365911A388325AE2473* __this, Il2CppFullySharedGenericAny ___0_arg1, Il2CppFullySharedGenericAny ___1_arg2, Il2CppFullySharedGenericAny ___2_arg3, Il2CppFullySharedGenericAny ___3_arg4, Il2CppFullySharedGenericAny* il2cppRetVal, const RuntimeMethod* method)
{
	InvokerActionInvoker6< RuntimeObject*, Il2CppFullySharedGenericAny, Il2CppFullySharedGenericAny, Il2CppFullySharedGenericAny, Il2CppFullySharedGenericAny, Il2CppFullySharedGenericAny* >::Invoke((Il2CppMethodPointer)__this->___method_ptr, method, NULL, __this->___m_target, ___0_arg1, ___1_arg2, ___2_arg3, ___3_arg4, il2cppRetVal);
}
void ZipFunc_5_Invoke_m1599555053EB4805201FA3D48659B6ABF9EB6B59_ClosedInstInvoker(ZipFunc_5_t0D361B1AF862CA86C80B5365911A388325AE2473* __this, Il2CppFullySharedGenericAny ___0_arg1, Il2CppFullySharedGenericAny ___1_arg2, Il2CppFullySharedGenericAny ___2_arg3, Il2CppFullySharedGenericAny ___3_arg4, Il2CppFullySharedGenericAny* il2cppRetVal, const RuntimeMethod* method)
{
	InvokerActionInvoker5< Il2CppFullySharedGenericAny, Il2CppFullySharedGenericAny, Il2CppFullySharedGenericAny, Il2CppFullySharedGenericAny, Il2CppFullySharedGenericAny* >::Invoke((Il2CppMethodPointer)__this->___method_ptr, method, __this->___m_target, ___0_arg1, ___1_arg2, ___2_arg3, ___3_arg4, il2cppRetVal);
}
void ZipFunc_5_Invoke_m1599555053EB4805201FA3D48659B6ABF9EB6B59_OpenInstInvoker(ZipFunc_5_t0D361B1AF862CA86C80B5365911A388325AE2473* __this, Il2CppFullySharedGenericAny ___0_arg1, Il2CppFullySharedGenericAny ___1_arg2, Il2CppFullySharedGenericAny ___2_arg3, Il2CppFullySharedGenericAny ___3_arg4, Il2CppFullySharedGenericAny* il2cppRetVal, const RuntimeMethod* method)
{
	InvokerActionInvoker4< Il2CppFullySharedGenericAny, Il2CppFullySharedGenericAny, Il2CppFullySharedGenericAny, Il2CppFullySharedGenericAny* >::Invoke((Il2CppMethodPointer)__this->___method_ptr, method, ___0_arg1, ___1_arg2, ___2_arg3, ___3_arg4, il2cppRetVal);
}
void ZipFunc_5_Invoke_m1599555053EB4805201FA3D48659B6ABF9EB6B59_OpenVirtualInvoker(ZipFunc_5_t0D361B1AF862CA86C80B5365911A388325AE2473* __this, Il2CppFullySharedGenericAny ___0_arg1, Il2CppFullySharedGenericAny ___1_arg2, Il2CppFullySharedGenericAny ___2_arg3, Il2CppFullySharedGenericAny ___3_arg4, Il2CppFullySharedGenericAny* il2cppRetVal, const RuntimeMethod* method)
{
	VirtualActionInvoker4Invoker< Il2CppFullySharedGenericAny, Il2CppFullySharedGenericAny, Il2CppFullySharedGenericAny, Il2CppFullySharedGenericAny* >::Invoke(il2cpp_codegen_method_get_slot(method), (RuntimeObject*)___0_arg1, ___1_arg2, ___2_arg3, ___3_arg4, il2cppRetVal);
}
void ZipFunc_5_Invoke_m1599555053EB4805201FA3D48659B6ABF9EB6B59_OpenInterfaceInvoker(ZipFunc_5_t0D361B1AF862CA86C80B5365911A388325AE2473* __this, Il2CppFullySharedGenericAny ___0_arg1, Il2CppFullySharedGenericAny ___1_arg2, Il2CppFullySharedGenericAny ___2_arg3, Il2CppFullySharedGenericAny ___3_arg4, Il2CppFullySharedGenericAny* il2cppRetVal, const RuntimeMethod* method)
{
	InterfaceActionInvoker4Invoker< Il2CppFullySharedGenericAny, Il2CppFullySharedGenericAny, Il2CppFullySharedGenericAny, Il2CppFullySharedGenericAny* >::Invoke(il2cpp_codegen_method_get_slot(method), il2cpp_codegen_method_get_declaring_type(method), (RuntimeObject*)___0_arg1, ___1_arg2, ___2_arg3, ___3_arg4, il2cppRetVal);
}
void ZipFunc_5_Invoke_m1599555053EB4805201FA3D48659B6ABF9EB6B59_OpenGenericVirtualInvoker(ZipFunc_5_t0D361B1AF862CA86C80B5365911A388325AE2473* __this, Il2CppFullySharedGenericAny ___0_arg1, Il2CppFullySharedGenericAny ___1_arg2, Il2CppFullySharedGenericAny ___2_arg3, Il2CppFullySharedGenericAny ___3_arg4, Il2CppFullySharedGenericAny* il2cppRetVal, const RuntimeMethod* method)
{
	GenericVirtualActionInvoker4Invoker< Il2CppFullySharedGenericAny, Il2CppFullySharedGenericAny, Il2CppFullySharedGenericAny, Il2CppFullySharedGenericAny* >::Invoke(method, (RuntimeObject*)___0_arg1, ___1_arg2, ___2_arg3, ___3_arg4, il2cppRetVal);
}
void ZipFunc_5_Invoke_m1599555053EB4805201FA3D48659B6ABF9EB6B59_OpenGenericInterfaceInvoker(ZipFunc_5_t0D361B1AF862CA86C80B5365911A388325AE2473* __this, Il2CppFullySharedGenericAny ___0_arg1, Il2CppFullySharedGenericAny ___1_arg2, Il2CppFullySharedGenericAny ___2_arg3, Il2CppFullySharedGenericAny ___3_arg4, Il2CppFullySharedGenericAny* il2cppRetVal, const RuntimeMethod* method)
{
	GenericInterfaceActionInvoker4Invoker< Il2CppFullySharedGenericAny, Il2CppFullySharedGenericAny, Il2CppFullySharedGenericAny, Il2CppFullySharedGenericAny* >::Invoke(method, (RuntimeObject*)___0_arg1, ___1_arg2, ___2_arg3, ___3_arg4, il2cppRetVal);
}
IL2CPP_EXTERN_C IL2CPP_METHOD_ATTR void ZipFunc_5__ctor_m6D74DF9C5797ECB76CAA242C712049C87E557CE6_gshared (ZipFunc_5_t0D361B1AF862CA86C80B5365911A388325AE2473* __this, RuntimeObject* ___0_object, intptr_t ___1_method, const RuntimeMethod* method) 
{
	__this->___method_ptr = (intptr_t)il2cpp_codegen_get_method_pointer((RuntimeMethod*)___1_method);
	__this->___method = ___1_method;
	__this->___m_target = ___0_object;
	Il2CppCodeGenWriteBarrier((void**)(&__this->___m_target), (void*)___0_object);
	int parameterCount = il2cpp_codegen_method_parameter_count((RuntimeMethod*)___1_method);
	__this->___method_code = (intptr_t)__this;
	if (MethodIsStatic((RuntimeMethod*)___1_method))
	{
		bool isOpen = parameterCount == 4;
		if (isOpen)
			__this->___invoke_impl = (intptr_t)&ZipFunc_5_Invoke_m1599555053EB4805201FA3D48659B6ABF9EB6B59_OpenStaticInvoker;
		else
			__this->___invoke_impl = (intptr_t)&ZipFunc_5_Invoke_m1599555053EB4805201FA3D48659B6ABF9EB6B59_ClosedStaticInvoker;
	}
	else
	{
		bool isOpen = parameterCount == 3;
		if (isOpen)
		{
			if (__this->___method_is_virtual)
			{
				if (il2cpp_codegen_method_is_generic_instance_method((RuntimeMethod*)___1_method))
					if (il2cpp_codegen_method_is_interface_method((RuntimeMethod*)___1_method))
						__this->___invoke_impl = (intptr_t)&ZipFunc_5_Invoke_m1599555053EB4805201FA3D48659B6ABF9EB6B59_OpenGenericInterfaceInvoker;
					else
						__this->___invoke_impl = (intptr_t)&ZipFunc_5_Invoke_m1599555053EB4805201FA3D48659B6ABF9EB6B59_OpenGenericVirtualInvoker;
				else
					if (il2cpp_codegen_method_is_interface_method((RuntimeMethod*)___1_method))
						__this->___invoke_impl = (intptr_t)&ZipFunc_5_Invoke_m1599555053EB4805201FA3D48659B6ABF9EB6B59_OpenInterfaceInvoker;
					else
						__this->___invoke_impl = (intptr_t)&ZipFunc_5_Invoke_m1599555053EB4805201FA3D48659B6ABF9EB6B59_OpenVirtualInvoker;
			}
			else
			{
				__this->___invoke_impl = (intptr_t)&ZipFunc_5_Invoke_m1599555053EB4805201FA3D48659B6ABF9EB6B59_OpenInstInvoker;
			}
		}
		else
		{
			if (___0_object == NULL)
				il2cpp_codegen_raise_exception(il2cpp_codegen_get_argument_exception(NULL, "Delegate to an instance method cannot have null 'this'."), NULL);
			__this->___invoke_impl = (intptr_t)&ZipFunc_5_Invoke_m1599555053EB4805201FA3D48659B6ABF9EB6B59_ClosedInstInvoker;
		}
	}
	__this->___extra_arg = (intptr_t)&ZipFunc_5_Invoke_m1599555053EB4805201FA3D48659B6ABF9EB6B59_Multicast;
}
IL2CPP_EXTERN_C IL2CPP_METHOD_ATTR void ZipFunc_5_Invoke_m1599555053EB4805201FA3D48659B6ABF9EB6B59_gshared (ZipFunc_5_t0D361B1AF862CA86C80B5365911A388325AE2473* __this, Il2CppFullySharedGenericAny ___0_arg1, Il2CppFullySharedGenericAny ___1_arg2, Il2CppFullySharedGenericAny ___2_arg3, Il2CppFullySharedGenericAny ___3_arg4, Il2CppFullySharedGenericAny* il2cppRetVal, const RuntimeMethod* method) 
{
	typedef void (*FunctionPointerType) (RuntimeObject*, Il2CppFullySharedGenericAny, Il2CppFullySharedGenericAny, Il2CppFullySharedGenericAny, Il2CppFullySharedGenericAny, Il2CppFullySharedGenericAny*, const RuntimeMethod*);
	((FunctionPointerType)__this->___invoke_impl)((Il2CppObject*)__this->___method_code, ___0_arg1, ___1_arg2, ___2_arg3, ___3_arg4, il2cppRetVal, reinterpret_cast<RuntimeMethod*>(__this->___method));
}
IL2CPP_EXTERN_C IL2CPP_METHOD_ATTR RuntimeObject* ZipFunc_5_BeginInvoke_mE1AC02B0E72D48DF7C912807A0C4CA3CC69AC5DE_gshared (ZipFunc_5_t0D361B1AF862CA86C80B5365911A388325AE2473* __this, Il2CppFullySharedGenericAny ___0_arg1, Il2CppFullySharedGenericAny ___1_arg2, Il2CppFullySharedGenericAny ___2_arg3, Il2CppFullySharedGenericAny ___3_arg4, AsyncCallback_t7FEF460CBDCFB9C5FA2EF776984778B9A4145F4C* ___4_callback, RuntimeObject* ___5_object, const RuntimeMethod* method) 
{
	void *__d_args[5] = {0};
	RuntimeClass* ___0_arg1_klass = il2cpp_codegen_class_from_type(il2cpp_codegen_method_parameter_type((MethodInfo*)__this->___method, 0));
	__d_args[0] = (il2cpp_codegen_class_is_value_type(___0_arg1_klass) ? Box(___0_arg1_klass, ___0_arg1) : (void*)___0_arg1);
	RuntimeClass* ___1_arg2_klass = il2cpp_codegen_class_from_type(il2cpp_codegen_method_parameter_type((MethodInfo*)__this->___method, 1));
	__d_args[1] = (il2cpp_codegen_class_is_value_type(___1_arg2_klass) ? Box(___1_arg2_klass, ___1_arg2) : (void*)___1_arg2);
	RuntimeClass* ___2_arg3_klass = il2cpp_codegen_class_from_type(il2cpp_codegen_method_parameter_type((MethodInfo*)__this->___method, 2));
	__d_args[2] = (il2cpp_codegen_class_is_value_type(___2_arg3_klass) ? Box(___2_arg3_klass, ___2_arg3) : (void*)___2_arg3);
	RuntimeClass* ___3_arg4_klass = il2cpp_codegen_class_from_type(il2cpp_codegen_method_parameter_type((MethodInfo*)__this->___method, 3));
	__d_args[3] = (il2cpp_codegen_class_is_value_type(___3_arg4_klass) ? Box(___3_arg4_klass, ___3_arg4) : (void*)___3_arg4);
	return (RuntimeObject*)il2cpp_codegen_delegate_begin_invoke((RuntimeDelegate*)__this, __d_args, (RuntimeDelegate*)___4_callback, (RuntimeObject*)___5_object);
}
IL2CPP_EXTERN_C IL2CPP_METHOD_ATTR void ZipFunc_5_EndInvoke_m418CC4CCD2AA9ACC502E4BE22EAE694669F7F623_gshared (ZipFunc_5_t0D361B1AF862CA86C80B5365911A388325AE2473* __this, RuntimeObject* ___0_result, Il2CppFullySharedGenericAny* il2cppRetVal, const RuntimeMethod* method) 
{
	RuntimeObject *__result = il2cpp_codegen_delegate_end_invoke((Il2CppAsyncResult*) ___0_result, 0);
	RuntimeClass* returnType = il2cpp_codegen_class_from_type(il2cpp_codegen_method_return_type((MethodInfo*)__this->___method));
	uint32_t returnTypeSize = il2cpp_codegen_sizeof(returnType);
	void* unboxStorage = alloca(returnTypeSize);
	void* unboxed = UnBox_Any((RuntimeObject*)__result, returnType, unboxStorage);
	il2cpp_codegen_memcpy(il2cppRetVal, unboxed, returnTypeSize);
}
#ifdef __clang__
#pragma clang diagnostic pop
#endif
#ifdef __clang__
#pragma clang diagnostic push
#pragma clang diagnostic ignored "-Winvalid-offsetof"
#pragma clang diagnostic ignored "-Wunused-variable"
#endif
void ZipFunc_6_Invoke_m4EA4EDEE630FCB6A465CB30D6F0E22F58D260A92_Multicast(ZipFunc_6_t1BFD8B2A84F93C3A6342184901AA05AD30D3C766* __this, Il2CppFullySharedGenericAny ___0_arg1, Il2CppFullySharedGenericAny ___1_arg2, Il2CppFullySharedGenericAny ___2_arg3, Il2CppFullySharedGenericAny ___3_arg4, Il2CppFullySharedGenericAny ___4_arg5, Il2CppFullySharedGenericAny* il2cppRetVal, const RuntimeMethod* method)
{
	il2cpp_array_size_t length = __this->___delegates->max_length;
	Delegate_t** delegatesToInvoke = reinterpret_cast<Delegate_t**>(__this->___delegates->GetAddressAtUnchecked(0));
	for (il2cpp_array_size_t i = 0; i < length; i++)
	{
		ZipFunc_6_t1BFD8B2A84F93C3A6342184901AA05AD30D3C766* currentDelegate = reinterpret_cast<ZipFunc_6_t1BFD8B2A84F93C3A6342184901AA05AD30D3C766*>(delegatesToInvoke[i]);
		typedef void (*FunctionPointerType) (RuntimeObject*, Il2CppFullySharedGenericAny, Il2CppFullySharedGenericAny, Il2CppFullySharedGenericAny, Il2CppFullySharedGenericAny, Il2CppFullySharedGenericAny, Il2CppFullySharedGenericAny*, const RuntimeMethod*);
		((FunctionPointerType)currentDelegate->___invoke_impl)((Il2CppObject*)currentDelegate->___method_code, ___0_arg1, ___1_arg2, ___2_arg3, ___3_arg4, ___4_arg5, il2cppRetVal, reinterpret_cast<RuntimeMethod*>(currentDelegate->___method));
	}
}
void ZipFunc_6_Invoke_m4EA4EDEE630FCB6A465CB30D6F0E22F58D260A92_OpenStaticInvoker(ZipFunc_6_t1BFD8B2A84F93C3A6342184901AA05AD30D3C766* __this, Il2CppFullySharedGenericAny ___0_arg1, Il2CppFullySharedGenericAny ___1_arg2, Il2CppFullySharedGenericAny ___2_arg3, Il2CppFullySharedGenericAny ___3_arg4, Il2CppFullySharedGenericAny ___4_arg5, Il2CppFullySharedGenericAny* il2cppRetVal, const RuntimeMethod* method)
{
	InvokerActionInvoker6< Il2CppFullySharedGenericAny, Il2CppFullySharedGenericAny, Il2CppFullySharedGenericAny, Il2CppFullySharedGenericAny, Il2CppFullySharedGenericAny, Il2CppFullySharedGenericAny* >::Invoke((Il2CppMethodPointer)__this->___method_ptr, method, NULL, ___0_arg1, ___1_arg2, ___2_arg3, ___3_arg4, ___4_arg5, il2cppRetVal);
}
void ZipFunc_6_Invoke_m4EA4EDEE630FCB6A465CB30D6F0E22F58D260A92_ClosedStaticInvoker(ZipFunc_6_t1BFD8B2A84F93C3A6342184901AA05AD30D3C766* __this, Il2CppFullySharedGenericAny ___0_arg1, Il2CppFullySharedGenericAny ___1_arg2, Il2CppFullySharedGenericAny ___2_arg3, Il2CppFullySharedGenericAny ___3_arg4, Il2CppFullySharedGenericAny ___4_arg5, Il2CppFullySharedGenericAny* il2cppRetVal, const RuntimeMethod* method)
{
	InvokerActionInvoker7< RuntimeObject*, Il2CppFullySharedGenericAny, Il2CppFullySharedGenericAny, Il2CppFullySharedGenericAny, Il2CppFullySharedGenericAny, Il2CppFullySharedGenericAny, Il2CppFullySharedGenericAny* >::Invoke((Il2CppMethodPointer)__this->___method_ptr, method, NULL, __this->___m_target, ___0_arg1, ___1_arg2, ___2_arg3, ___3_arg4, ___4_arg5, il2cppRetVal);
}
void ZipFunc_6_Invoke_m4EA4EDEE630FCB6A465CB30D6F0E22F58D260A92_ClosedInstInvoker(ZipFunc_6_t1BFD8B2A84F93C3A6342184901AA05AD30D3C766* __this, Il2CppFullySharedGenericAny ___0_arg1, Il2CppFullySharedGenericAny ___1_arg2, Il2CppFullySharedGenericAny ___2_arg3, Il2CppFullySharedGenericAny ___3_arg4, Il2CppFullySharedGenericAny ___4_arg5, Il2CppFullySharedGenericAny* il2cppRetVal, const RuntimeMethod* method)
{
	InvokerActionInvoker6< Il2CppFullySharedGenericAny, Il2CppFullySharedGenericAny, Il2CppFullySharedGenericAny, Il2CppFullySharedGenericAny, Il2CppFullySharedGenericAny, Il2CppFullySharedGenericAny* >::Invoke((Il2CppMethodPointer)__this->___method_ptr, method, __this->___m_target, ___0_arg1, ___1_arg2, ___2_arg3, ___3_arg4, ___4_arg5, il2cppRetVal);
}
void ZipFunc_6_Invoke_m4EA4EDEE630FCB6A465CB30D6F0E22F58D260A92_OpenInstInvoker(ZipFunc_6_t1BFD8B2A84F93C3A6342184901AA05AD30D3C766* __this, Il2CppFullySharedGenericAny ___0_arg1, Il2CppFullySharedGenericAny ___1_arg2, Il2CppFullySharedGenericAny ___2_arg3, Il2CppFullySharedGenericAny ___3_arg4, Il2CppFullySharedGenericAny ___4_arg5, Il2CppFullySharedGenericAny* il2cppRetVal, const RuntimeMethod* method)
{
	InvokerActionInvoker5< Il2CppFullySharedGenericAny, Il2CppFullySharedGenericAny, Il2CppFullySharedGenericAny, Il2CppFullySharedGenericAny, Il2CppFullySharedGenericAny* >::Invoke((Il2CppMethodPointer)__this->___method_ptr, method, ___0_arg1, ___1_arg2, ___2_arg3, ___3_arg4, ___4_arg5, il2cppRetVal);
}
void ZipFunc_6_Invoke_m4EA4EDEE630FCB6A465CB30D6F0E22F58D260A92_OpenVirtualInvoker(ZipFunc_6_t1BFD8B2A84F93C3A6342184901AA05AD30D3C766* __this, Il2CppFullySharedGenericAny ___0_arg1, Il2CppFullySharedGenericAny ___1_arg2, Il2CppFullySharedGenericAny ___2_arg3, Il2CppFullySharedGenericAny ___3_arg4, Il2CppFullySharedGenericAny ___4_arg5, Il2CppFullySharedGenericAny* il2cppRetVal, const RuntimeMethod* method)
{
	VirtualActionInvoker5Invoker< Il2CppFullySharedGenericAny, Il2CppFullySharedGenericAny, Il2CppFullySharedGenericAny, Il2CppFullySharedGenericAny, Il2CppFullySharedGenericAny* >::Invoke(il2cpp_codegen_method_get_slot(method), (RuntimeObject*)___0_arg1, ___1_arg2, ___2_arg3, ___3_arg4, ___4_arg5, il2cppRetVal);
}
void ZipFunc_6_Invoke_m4EA4EDEE630FCB6A465CB30D6F0E22F58D260A92_OpenInterfaceInvoker(ZipFunc_6_t1BFD8B2A84F93C3A6342184901AA05AD30D3C766* __this, Il2CppFullySharedGenericAny ___0_arg1, Il2CppFullySharedGenericAny ___1_arg2, Il2CppFullySharedGenericAny ___2_arg3, Il2CppFullySharedGenericAny ___3_arg4, Il2CppFullySharedGenericAny ___4_arg5, Il2CppFullySharedGenericAny* il2cppRetVal, const RuntimeMethod* method)
{
	InterfaceActionInvoker5Invoker< Il2CppFullySharedGenericAny, Il2CppFullySharedGenericAny, Il2CppFullySharedGenericAny, Il2CppFullySharedGenericAny, Il2CppFullySharedGenericAny* >::Invoke(il2cpp_codegen_method_get_slot(method), il2cpp_codegen_method_get_declaring_type(method), (RuntimeObject*)___0_arg1, ___1_arg2, ___2_arg3, ___3_arg4, ___4_arg5, il2cppRetVal);
}
void ZipFunc_6_Invoke_m4EA4EDEE630FCB6A465CB30D6F0E22F58D260A92_OpenGenericVirtualInvoker(ZipFunc_6_t1BFD8B2A84F93C3A6342184901AA05AD30D3C766* __this, Il2CppFullySharedGenericAny ___0_arg1, Il2CppFullySharedGenericAny ___1_arg2, Il2CppFullySharedGenericAny ___2_arg3, Il2CppFullySharedGenericAny ___3_arg4, Il2CppFullySharedGenericAny ___4_arg5, Il2CppFullySharedGenericAny* il2cppRetVal, const RuntimeMethod* method)
{
	GenericVirtualActionInvoker5Invoker< Il2CppFullySharedGenericAny, Il2CppFullySharedGenericAny, Il2CppFullySharedGenericAny, Il2CppFullySharedGenericAny, Il2CppFullySharedGenericAny* >::Invoke(method, (RuntimeObject*)___0_arg1, ___1_arg2, ___2_arg3, ___3_arg4, ___4_arg5, il2cppRetVal);
}
void ZipFunc_6_Invoke_m4EA4EDEE630FCB6A465CB30D6F0E22F58D260A92_OpenGenericInterfaceInvoker(ZipFunc_6_t1BFD8B2A84F93C3A6342184901AA05AD30D3C766* __this, Il2CppFullySharedGenericAny ___0_arg1, Il2CppFullySharedGenericAny ___1_arg2, Il2CppFullySharedGenericAny ___2_arg3, Il2CppFullySharedGenericAny ___3_arg4, Il2CppFullySharedGenericAny ___4_arg5, Il2CppFullySharedGenericAny* il2cppRetVal, const RuntimeMethod* method)
{
	GenericInterfaceActionInvoker5Invoker< Il2CppFullySharedGenericAny, Il2CppFullySharedGenericAny, Il2CppFullySharedGenericAny, Il2CppFullySharedGenericAny, Il2CppFullySharedGenericAny* >::Invoke(method, (RuntimeObject*)___0_arg1, ___1_arg2, ___2_arg3, ___3_arg4, ___4_arg5, il2cppRetVal);
}
IL2CPP_EXTERN_C IL2CPP_METHOD_ATTR void ZipFunc_6__ctor_m8893BBBDE19D12D1758AB9F8355C1D84B4826170_gshared (ZipFunc_6_t1BFD8B2A84F93C3A6342184901AA05AD30D3C766* __this, RuntimeObject* ___0_object, intptr_t ___1_method, const RuntimeMethod* method) 
{
	__this->___method_ptr = (intptr_t)il2cpp_codegen_get_method_pointer((RuntimeMethod*)___1_method);
	__this->___method = ___1_method;
	__this->___m_target = ___0_object;
	Il2CppCodeGenWriteBarrier((void**)(&__this->___m_target), (void*)___0_object);
	int parameterCount = il2cpp_codegen_method_parameter_count((RuntimeMethod*)___1_method);
	__this->___method_code = (intptr_t)__this;
	if (MethodIsStatic((RuntimeMethod*)___1_method))
	{
		bool isOpen = parameterCount == 5;
		if (isOpen)
			__this->___invoke_impl = (intptr_t)&ZipFunc_6_Invoke_m4EA4EDEE630FCB6A465CB30D6F0E22F58D260A92_OpenStaticInvoker;
		else
			__this->___invoke_impl = (intptr_t)&ZipFunc_6_Invoke_m4EA4EDEE630FCB6A465CB30D6F0E22F58D260A92_ClosedStaticInvoker;
	}
	else
	{
		bool isOpen = parameterCount == 4;
		if (isOpen)
		{
			if (__this->___method_is_virtual)
			{
				if (il2cpp_codegen_method_is_generic_instance_method((RuntimeMethod*)___1_method))
					if (il2cpp_codegen_method_is_interface_method((RuntimeMethod*)___1_method))
						__this->___invoke_impl = (intptr_t)&ZipFunc_6_Invoke_m4EA4EDEE630FCB6A465CB30D6F0E22F58D260A92_OpenGenericInterfaceInvoker;
					else
						__this->___invoke_impl = (intptr_t)&ZipFunc_6_Invoke_m4EA4EDEE630FCB6A465CB30D6F0E22F58D260A92_OpenGenericVirtualInvoker;
				else
					if (il2cpp_codegen_method_is_interface_method((RuntimeMethod*)___1_method))
						__this->___invoke_impl = (intptr_t)&ZipFunc_6_Invoke_m4EA4EDEE630FCB6A465CB30D6F0E22F58D260A92_OpenInterfaceInvoker;
					else
						__this->___invoke_impl = (intptr_t)&ZipFunc_6_Invoke_m4EA4EDEE630FCB6A465CB30D6F0E22F58D260A92_OpenVirtualInvoker;
			}
			else
			{
				__this->___invoke_impl = (intptr_t)&ZipFunc_6_Invoke_m4EA4EDEE630FCB6A465CB30D6F0E22F58D260A92_OpenInstInvoker;
			}
		}
		else
		{
			if (___0_object == NULL)
				il2cpp_codegen_raise_exception(il2cpp_codegen_get_argument_exception(NULL, "Delegate to an instance method cannot have null 'this'."), NULL);
			__this->___invoke_impl = (intptr_t)&ZipFunc_6_Invoke_m4EA4EDEE630FCB6A465CB30D6F0E22F58D260A92_ClosedInstInvoker;
		}
	}
	__this->___extra_arg = (intptr_t)&ZipFunc_6_Invoke_m4EA4EDEE630FCB6A465CB30D6F0E22F58D260A92_Multicast;
}
IL2CPP_EXTERN_C IL2CPP_METHOD_ATTR void ZipFunc_6_Invoke_m4EA4EDEE630FCB6A465CB30D6F0E22F58D260A92_gshared (ZipFunc_6_t1BFD8B2A84F93C3A6342184901AA05AD30D3C766* __this, Il2CppFullySharedGenericAny ___0_arg1, Il2CppFullySharedGenericAny ___1_arg2, Il2CppFullySharedGenericAny ___2_arg3, Il2CppFullySharedGenericAny ___3_arg4, Il2CppFullySharedGenericAny ___4_arg5, Il2CppFullySharedGenericAny* il2cppRetVal, const RuntimeMethod* method) 
{
	typedef void (*FunctionPointerType) (RuntimeObject*, Il2CppFullySharedGenericAny, Il2CppFullySharedGenericAny, Il2CppFullySharedGenericAny, Il2CppFullySharedGenericAny, Il2CppFullySharedGenericAny, Il2CppFullySharedGenericAny*, const RuntimeMethod*);
	((FunctionPointerType)__this->___invoke_impl)((Il2CppObject*)__this->___method_code, ___0_arg1, ___1_arg2, ___2_arg3, ___3_arg4, ___4_arg5, il2cppRetVal, reinterpret_cast<RuntimeMethod*>(__this->___method));
}
IL2CPP_EXTERN_C IL2CPP_METHOD_ATTR RuntimeObject* ZipFunc_6_BeginInvoke_mE86BCAAB55F625BFBAD3BA76727F41F7E753569D_gshared (ZipFunc_6_t1BFD8B2A84F93C3A6342184901AA05AD30D3C766* __this, Il2CppFullySharedGenericAny ___0_arg1, Il2CppFullySharedGenericAny ___1_arg2, Il2CppFullySharedGenericAny ___2_arg3, Il2CppFullySharedGenericAny ___3_arg4, Il2CppFullySharedGenericAny ___4_arg5, AsyncCallback_t7FEF460CBDCFB9C5FA2EF776984778B9A4145F4C* ___5_callback, RuntimeObject* ___6_object, const RuntimeMethod* method) 
{
	void *__d_args[6] = {0};
	RuntimeClass* ___0_arg1_klass = il2cpp_codegen_class_from_type(il2cpp_codegen_method_parameter_type((MethodInfo*)__this->___method, 0));
	__d_args[0] = (il2cpp_codegen_class_is_value_type(___0_arg1_klass) ? Box(___0_arg1_klass, ___0_arg1) : (void*)___0_arg1);
	RuntimeClass* ___1_arg2_klass = il2cpp_codegen_class_from_type(il2cpp_codegen_method_parameter_type((MethodInfo*)__this->___method, 1));
	__d_args[1] = (il2cpp_codegen_class_is_value_type(___1_arg2_klass) ? Box(___1_arg2_klass, ___1_arg2) : (void*)___1_arg2);
	RuntimeClass* ___2_arg3_klass = il2cpp_codegen_class_from_type(il2cpp_codegen_method_parameter_type((MethodInfo*)__this->___method, 2));
	__d_args[2] = (il2cpp_codegen_class_is_value_type(___2_arg3_klass) ? Box(___2_arg3_klass, ___2_arg3) : (void*)___2_arg3);
	RuntimeClass* ___3_arg4_klass = il2cpp_codegen_class_from_type(il2cpp_codegen_method_parameter_type((MethodInfo*)__this->___method, 3));
	__d_args[3] = (il2cpp_codegen_class_is_value_type(___3_arg4_klass) ? Box(___3_arg4_klass, ___3_arg4) : (void*)___3_arg4);
	RuntimeClass* ___4_arg5_klass = il2cpp_codegen_class_from_type(il2cpp_codegen_method_parameter_type((MethodInfo*)__this->___method, 4));
	__d_args[4] = (il2cpp_codegen_class_is_value_type(___4_arg5_klass) ? Box(___4_arg5_klass, ___4_arg5) : (void*)___4_arg5);
	return (RuntimeObject*)il2cpp_codegen_delegate_begin_invoke((RuntimeDelegate*)__this, __d_args, (RuntimeDelegate*)___5_callback, (RuntimeObject*)___6_object);
}
IL2CPP_EXTERN_C IL2CPP_METHOD_ATTR void ZipFunc_6_EndInvoke_m862C44067A8A2AF0076776844ACADB680B9FF81B_gshared (ZipFunc_6_t1BFD8B2A84F93C3A6342184901AA05AD30D3C766* __this, RuntimeObject* ___0_result, Il2CppFullySharedGenericAny* il2cppRetVal, const RuntimeMethod* method) 
{
	RuntimeObject *__result = il2cpp_codegen_delegate_end_invoke((Il2CppAsyncResult*) ___0_result, 0);
	RuntimeClass* returnType = il2cpp_codegen_class_from_type(il2cpp_codegen_method_return_type((MethodInfo*)__this->___method));
	uint32_t returnTypeSize = il2cpp_codegen_sizeof(returnType);
	void* unboxStorage = alloca(returnTypeSize);
	void* unboxed = UnBox_Any((RuntimeObject*)__result, returnType, unboxStorage);
	il2cpp_codegen_memcpy(il2cppRetVal, unboxed, returnTypeSize);
}
#ifdef __clang__
#pragma clang diagnostic pop
#endif
#ifdef __clang__
#pragma clang diagnostic push
#pragma clang diagnostic ignored "-Winvalid-offsetof"
#pragma clang diagnostic ignored "-Wunused-variable"
#endif
void ZipFunc_7_Invoke_m4663FE93DB501363B15EAD066D1B1E04EAC00691_Multicast(ZipFunc_7_t8E4C652009B58D72FFB42EF4F3308813A93E1004* __this, Il2CppFullySharedGenericAny ___0_arg1, Il2CppFullySharedGenericAny ___1_arg2, Il2CppFullySharedGenericAny ___2_arg3, Il2CppFullySharedGenericAny ___3_arg4, Il2CppFullySharedGenericAny ___4_arg5, Il2CppFullySharedGenericAny ___5_arg6, Il2CppFullySharedGenericAny* il2cppRetVal, const RuntimeMethod* method)
{
	il2cpp_array_size_t length = __this->___delegates->max_length;
	Delegate_t** delegatesToInvoke = reinterpret_cast<Delegate_t**>(__this->___delegates->GetAddressAtUnchecked(0));
	for (il2cpp_array_size_t i = 0; i < length; i++)
	{
		ZipFunc_7_t8E4C652009B58D72FFB42EF4F3308813A93E1004* currentDelegate = reinterpret_cast<ZipFunc_7_t8E4C652009B58D72FFB42EF4F3308813A93E1004*>(delegatesToInvoke[i]);
		typedef void (*FunctionPointerType) (RuntimeObject*, Il2CppFullySharedGenericAny, Il2CppFullySharedGenericAny, Il2CppFullySharedGenericAny, Il2CppFullySharedGenericAny, Il2CppFullySharedGenericAny, Il2CppFullySharedGenericAny, Il2CppFullySharedGenericAny*, const RuntimeMethod*);
		((FunctionPointerType)currentDelegate->___invoke_impl)((Il2CppObject*)currentDelegate->___method_code, ___0_arg1, ___1_arg2, ___2_arg3, ___3_arg4, ___4_arg5, ___5_arg6, il2cppRetVal, reinterpret_cast<RuntimeMethod*>(currentDelegate->___method));
	}
}
void ZipFunc_7_Invoke_m4663FE93DB501363B15EAD066D1B1E04EAC00691_OpenStaticInvoker(ZipFunc_7_t8E4C652009B58D72FFB42EF4F3308813A93E1004* __this, Il2CppFullySharedGenericAny ___0_arg1, Il2CppFullySharedGenericAny ___1_arg2, Il2CppFullySharedGenericAny ___2_arg3, Il2CppFullySharedGenericAny ___3_arg4, Il2CppFullySharedGenericAny ___4_arg5, Il2CppFullySharedGenericAny ___5_arg6, Il2CppFullySharedGenericAny* il2cppRetVal, const RuntimeMethod* method)
{
	InvokerActionInvoker7< Il2CppFullySharedGenericAny, Il2CppFullySharedGenericAny, Il2CppFullySharedGenericAny, Il2CppFullySharedGenericAny, Il2CppFullySharedGenericAny, Il2CppFullySharedGenericAny, Il2CppFullySharedGenericAny* >::Invoke((Il2CppMethodPointer)__this->___method_ptr, method, NULL, ___0_arg1, ___1_arg2, ___2_arg3, ___3_arg4, ___4_arg5, ___5_arg6, il2cppRetVal);
}
void ZipFunc_7_Invoke_m4663FE93DB501363B15EAD066D1B1E04EAC00691_ClosedStaticInvoker(ZipFunc_7_t8E4C652009B58D72FFB42EF4F3308813A93E1004* __this, Il2CppFullySharedGenericAny ___0_arg1, Il2CppFullySharedGenericAny ___1_arg2, Il2CppFullySharedGenericAny ___2_arg3, Il2CppFullySharedGenericAny ___3_arg4, Il2CppFullySharedGenericAny ___4_arg5, Il2CppFullySharedGenericAny ___5_arg6, Il2CppFullySharedGenericAny* il2cppRetVal, const RuntimeMethod* method)
{
	InvokerActionInvoker8< RuntimeObject*, Il2CppFullySharedGenericAny, Il2CppFullySharedGenericAny, Il2CppFullySharedGenericAny, Il2CppFullySharedGenericAny, Il2CppFullySharedGenericAny, Il2CppFullySharedGenericAny, Il2CppFullySharedGenericAny* >::Invoke((Il2CppMethodPointer)__this->___method_ptr, method, NULL, __this->___m_target, ___0_arg1, ___1_arg2, ___2_arg3, ___3_arg4, ___4_arg5, ___5_arg6, il2cppRetVal);
}
void ZipFunc_7_Invoke_m4663FE93DB501363B15EAD066D1B1E04EAC00691_ClosedInstInvoker(ZipFunc_7_t8E4C652009B58D72FFB42EF4F3308813A93E1004* __this, Il2CppFullySharedGenericAny ___0_arg1, Il2CppFullySharedGenericAny ___1_arg2, Il2CppFullySharedGenericAny ___2_arg3, Il2CppFullySharedGenericAny ___3_arg4, Il2CppFullySharedGenericAny ___4_arg5, Il2CppFullySharedGenericAny ___5_arg6, Il2CppFullySharedGenericAny* il2cppRetVal, const RuntimeMethod* method)
{
	InvokerActionInvoker7< Il2CppFullySharedGenericAny, Il2CppFullySharedGenericAny, Il2CppFullySharedGenericAny, Il2CppFullySharedGenericAny, Il2CppFullySharedGenericAny, Il2CppFullySharedGenericAny, Il2CppFullySharedGenericAny* >::Invoke((Il2CppMethodPointer)__this->___method_ptr, method, __this->___m_target, ___0_arg1, ___1_arg2, ___2_arg3, ___3_arg4, ___4_arg5, ___5_arg6, il2cppRetVal);
}
void ZipFunc_7_Invoke_m4663FE93DB501363B15EAD066D1B1E04EAC00691_OpenInstInvoker(ZipFunc_7_t8E4C652009B58D72FFB42EF4F3308813A93E1004* __this, Il2CppFullySharedGenericAny ___0_arg1, Il2CppFullySharedGenericAny ___1_arg2, Il2CppFullySharedGenericAny ___2_arg3, Il2CppFullySharedGenericAny ___3_arg4, Il2CppFullySharedGenericAny ___4_arg5, Il2CppFullySharedGenericAny ___5_arg6, Il2CppFullySharedGenericAny* il2cppRetVal, const RuntimeMethod* method)
{
	InvokerActionInvoker6< Il2CppFullySharedGenericAny, Il2CppFullySharedGenericAny, Il2CppFullySharedGenericAny, Il2CppFullySharedGenericAny, Il2CppFullySharedGenericAny, Il2CppFullySharedGenericAny* >::Invoke((Il2CppMethodPointer)__this->___method_ptr, method, ___0_arg1, ___1_arg2, ___2_arg3, ___3_arg4, ___4_arg5, ___5_arg6, il2cppRetVal);
}
void ZipFunc_7_Invoke_m4663FE93DB501363B15EAD066D1B1E04EAC00691_OpenVirtualInvoker(ZipFunc_7_t8E4C652009B58D72FFB42EF4F3308813A93E1004* __this, Il2CppFullySharedGenericAny ___0_arg1, Il2CppFullySharedGenericAny ___1_arg2, Il2CppFullySharedGenericAny ___2_arg3, Il2CppFullySharedGenericAny ___3_arg4, Il2CppFullySharedGenericAny ___4_arg5, Il2CppFullySharedGenericAny ___5_arg6, Il2CppFullySharedGenericAny* il2cppRetVal, const RuntimeMethod* method)
{
	VirtualActionInvoker6Invoker< Il2CppFullySharedGenericAny, Il2CppFullySharedGenericAny, Il2CppFullySharedGenericAny, Il2CppFullySharedGenericAny, Il2CppFullySharedGenericAny, Il2CppFullySharedGenericAny* >::Invoke(il2cpp_codegen_method_get_slot(method), (RuntimeObject*)___0_arg1, ___1_arg2, ___2_arg3, ___3_arg4, ___4_arg5, ___5_arg6, il2cppRetVal);
}
void ZipFunc_7_Invoke_m4663FE93DB501363B15EAD066D1B1E04EAC00691_OpenInterfaceInvoker(ZipFunc_7_t8E4C652009B58D72FFB42EF4F3308813A93E1004* __this, Il2CppFullySharedGenericAny ___0_arg1, Il2CppFullySharedGenericAny ___1_arg2, Il2CppFullySharedGenericAny ___2_arg3, Il2CppFullySharedGenericAny ___3_arg4, Il2CppFullySharedGenericAny ___4_arg5, Il2CppFullySharedGenericAny ___5_arg6, Il2CppFullySharedGenericAny* il2cppRetVal, const RuntimeMethod* method)
{
	InterfaceActionInvoker6Invoker< Il2CppFullySharedGenericAny, Il2CppFullySharedGenericAny, Il2CppFullySharedGenericAny, Il2CppFullySharedGenericAny, Il2CppFullySharedGenericAny, Il2CppFullySharedGenericAny* >::Invoke(il2cpp_codegen_method_get_slot(method), il2cpp_codegen_method_get_declaring_type(method), (RuntimeObject*)___0_arg1, ___1_arg2, ___2_arg3, ___3_arg4, ___4_arg5, ___5_arg6, il2cppRetVal);
}
void ZipFunc_7_Invoke_m4663FE93DB501363B15EAD066D1B1E04EAC00691_OpenGenericVirtualInvoker(ZipFunc_7_t8E4C652009B58D72FFB42EF4F3308813A93E1004* __this, Il2CppFullySharedGenericAny ___0_arg1, Il2CppFullySharedGenericAny ___1_arg2, Il2CppFullySharedGenericAny ___2_arg3, Il2CppFullySharedGenericAny ___3_arg4, Il2CppFullySharedGenericAny ___4_arg5, Il2CppFullySharedGenericAny ___5_arg6, Il2CppFullySharedGenericAny* il2cppRetVal, const RuntimeMethod* method)
{
	GenericVirtualActionInvoker6Invoker< Il2CppFullySharedGenericAny, Il2CppFullySharedGenericAny, Il2CppFullySharedGenericAny, Il2CppFullySharedGenericAny, Il2CppFullySharedGenericAny, Il2CppFullySharedGenericAny* >::Invoke(method, (RuntimeObject*)___0_arg1, ___1_arg2, ___2_arg3, ___3_arg4, ___4_arg5, ___5_arg6, il2cppRetVal);
}
void ZipFunc_7_Invoke_m4663FE93DB501363B15EAD066D1B1E04EAC00691_OpenGenericInterfaceInvoker(ZipFunc_7_t8E4C652009B58D72FFB42EF4F3308813A93E1004* __this, Il2CppFullySharedGenericAny ___0_arg1, Il2CppFullySharedGenericAny ___1_arg2, Il2CppFullySharedGenericAny ___2_arg3, Il2CppFullySharedGenericAny ___3_arg4, Il2CppFullySharedGenericAny ___4_arg5, Il2CppFullySharedGenericAny ___5_arg6, Il2CppFullySharedGenericAny* il2cppRetVal, const RuntimeMethod* method)
{
	GenericInterfaceActionInvoker6Invoker< Il2CppFullySharedGenericAny, Il2CppFullySharedGenericAny, Il2CppFullySharedGenericAny, Il2CppFullySharedGenericAny, Il2CppFullySharedGenericAny, Il2CppFullySharedGenericAny* >::Invoke(method, (RuntimeObject*)___0_arg1, ___1_arg2, ___2_arg3, ___3_arg4, ___4_arg5, ___5_arg6, il2cppRetVal);
}
IL2CPP_EXTERN_C IL2CPP_METHOD_ATTR void ZipFunc_7__ctor_mFEC924077022F8DFE9922000F9A5BAB72E6EBC8B_gshared (ZipFunc_7_t8E4C652009B58D72FFB42EF4F3308813A93E1004* __this, RuntimeObject* ___0_object, intptr_t ___1_method, const RuntimeMethod* method) 
{
	__this->___method_ptr = (intptr_t)il2cpp_codegen_get_method_pointer((RuntimeMethod*)___1_method);
	__this->___method = ___1_method;
	__this->___m_target = ___0_object;
	Il2CppCodeGenWriteBarrier((void**)(&__this->___m_target), (void*)___0_object);
	int parameterCount = il2cpp_codegen_method_parameter_count((RuntimeMethod*)___1_method);
	__this->___method_code = (intptr_t)__this;
	if (MethodIsStatic((RuntimeMethod*)___1_method))
	{
		bool isOpen = parameterCount == 6;
		if (isOpen)
			__this->___invoke_impl = (intptr_t)&ZipFunc_7_Invoke_m4663FE93DB501363B15EAD066D1B1E04EAC00691_OpenStaticInvoker;
		else
			__this->___invoke_impl = (intptr_t)&ZipFunc_7_Invoke_m4663FE93DB501363B15EAD066D1B1E04EAC00691_ClosedStaticInvoker;
	}
	else
	{
		bool isOpen = parameterCount == 5;
		if (isOpen)
		{
			if (__this->___method_is_virtual)
			{
				if (il2cpp_codegen_method_is_generic_instance_method((RuntimeMethod*)___1_method))
					if (il2cpp_codegen_method_is_interface_method((RuntimeMethod*)___1_method))
						__this->___invoke_impl = (intptr_t)&ZipFunc_7_Invoke_m4663FE93DB501363B15EAD066D1B1E04EAC00691_OpenGenericInterfaceInvoker;
					else
						__this->___invoke_impl = (intptr_t)&ZipFunc_7_Invoke_m4663FE93DB501363B15EAD066D1B1E04EAC00691_OpenGenericVirtualInvoker;
				else
					if (il2cpp_codegen_method_is_interface_method((RuntimeMethod*)___1_method))
						__this->___invoke_impl = (intptr_t)&ZipFunc_7_Invoke_m4663FE93DB501363B15EAD066D1B1E04EAC00691_OpenInterfaceInvoker;
					else
						__this->___invoke_impl = (intptr_t)&ZipFunc_7_Invoke_m4663FE93DB501363B15EAD066D1B1E04EAC00691_OpenVirtualInvoker;
			}
			else
			{
				__this->___invoke_impl = (intptr_t)&ZipFunc_7_Invoke_m4663FE93DB501363B15EAD066D1B1E04EAC00691_OpenInstInvoker;
			}
		}
		else
		{
			if (___0_object == NULL)
				il2cpp_codegen_raise_exception(il2cpp_codegen_get_argument_exception(NULL, "Delegate to an instance method cannot have null 'this'."), NULL);
			__this->___invoke_impl = (intptr_t)&ZipFunc_7_Invoke_m4663FE93DB501363B15EAD066D1B1E04EAC00691_ClosedInstInvoker;
		}
	}
	__this->___extra_arg = (intptr_t)&ZipFunc_7_Invoke_m4663FE93DB501363B15EAD066D1B1E04EAC00691_Multicast;
}
IL2CPP_EXTERN_C IL2CPP_METHOD_ATTR void ZipFunc_7_Invoke_m4663FE93DB501363B15EAD066D1B1E04EAC00691_gshared (ZipFunc_7_t8E4C652009B58D72FFB42EF4F3308813A93E1004* __this, Il2CppFullySharedGenericAny ___0_arg1, Il2CppFullySharedGenericAny ___1_arg2, Il2CppFullySharedGenericAny ___2_arg3, Il2CppFullySharedGenericAny ___3_arg4, Il2CppFullySharedGenericAny ___4_arg5, Il2CppFullySharedGenericAny ___5_arg6, Il2CppFullySharedGenericAny* il2cppRetVal, const RuntimeMethod* method) 
{
	typedef void (*FunctionPointerType) (RuntimeObject*, Il2CppFullySharedGenericAny, Il2CppFullySharedGenericAny, Il2CppFullySharedGenericAny, Il2CppFullySharedGenericAny, Il2CppFullySharedGenericAny, Il2CppFullySharedGenericAny, Il2CppFullySharedGenericAny*, const RuntimeMethod*);
	((FunctionPointerType)__this->___invoke_impl)((Il2CppObject*)__this->___method_code, ___0_arg1, ___1_arg2, ___2_arg3, ___3_arg4, ___4_arg5, ___5_arg6, il2cppRetVal, reinterpret_cast<RuntimeMethod*>(__this->___method));
}
IL2CPP_EXTERN_C IL2CPP_METHOD_ATTR RuntimeObject* ZipFunc_7_BeginInvoke_m3E1B20A648FA7FF5F34E609FFA2B69189EBEEA61_gshared (ZipFunc_7_t8E4C652009B58D72FFB42EF4F3308813A93E1004* __this, Il2CppFullySharedGenericAny ___0_arg1, Il2CppFullySharedGenericAny ___1_arg2, Il2CppFullySharedGenericAny ___2_arg3, Il2CppFullySharedGenericAny ___3_arg4, Il2CppFullySharedGenericAny ___4_arg5, Il2CppFullySharedGenericAny ___5_arg6, AsyncCallback_t7FEF460CBDCFB9C5FA2EF776984778B9A4145F4C* ___6_callback, RuntimeObject* ___7_object, const RuntimeMethod* method) 
{
	void *__d_args[7] = {0};
	RuntimeClass* ___0_arg1_klass = il2cpp_codegen_class_from_type(il2cpp_codegen_method_parameter_type((MethodInfo*)__this->___method, 0));
	__d_args[0] = (il2cpp_codegen_class_is_value_type(___0_arg1_klass) ? Box(___0_arg1_klass, ___0_arg1) : (void*)___0_arg1);
	RuntimeClass* ___1_arg2_klass = il2cpp_codegen_class_from_type(il2cpp_codegen_method_parameter_type((MethodInfo*)__this->___method, 1));
	__d_args[1] = (il2cpp_codegen_class_is_value_type(___1_arg2_klass) ? Box(___1_arg2_klass, ___1_arg2) : (void*)___1_arg2);
	RuntimeClass* ___2_arg3_klass = il2cpp_codegen_class_from_type(il2cpp_codegen_method_parameter_type((MethodInfo*)__this->___method, 2));
	__d_args[2] = (il2cpp_codegen_class_is_value_type(___2_arg3_klass) ? Box(___2_arg3_klass, ___2_arg3) : (void*)___2_arg3);
	RuntimeClass* ___3_arg4_klass = il2cpp_codegen_class_from_type(il2cpp_codegen_method_parameter_type((MethodInfo*)__this->___method, 3));
	__d_args[3] = (il2cpp_codegen_class_is_value_type(___3_arg4_klass) ? Box(___3_arg4_klass, ___3_arg4) : (void*)___3_arg4);
	RuntimeClass* ___4_arg5_klass = il2cpp_codegen_class_from_type(il2cpp_codegen_method_parameter_type((MethodInfo*)__this->___method, 4));
	__d_args[4] = (il2cpp_codegen_class_is_value_type(___4_arg5_klass) ? Box(___4_arg5_klass, ___4_arg5) : (void*)___4_arg5);
	RuntimeClass* ___5_arg6_klass = il2cpp_codegen_class_from_type(il2cpp_codegen_method_parameter_type((MethodInfo*)__this->___method, 5));
	__d_args[5] = (il2cpp_codegen_class_is_value_type(___5_arg6_klass) ? Box(___5_arg6_klass, ___5_arg6) : (void*)___5_arg6);
	return (RuntimeObject*)il2cpp_codegen_delegate_begin_invoke((RuntimeDelegate*)__this, __d_args, (RuntimeDelegate*)___6_callback, (RuntimeObject*)___7_object);
}
IL2CPP_EXTERN_C IL2CPP_METHOD_ATTR void ZipFunc_7_EndInvoke_m8F792E8E781F3A90F73F40A04AE70AD2591D6FE9_gshared (ZipFunc_7_t8E4C652009B58D72FFB42EF4F3308813A93E1004* __this, RuntimeObject* ___0_result, Il2CppFullySharedGenericAny* il2cppRetVal, const RuntimeMethod* method) 
{
	RuntimeObject *__result = il2cpp_codegen_delegate_end_invoke((Il2CppAsyncResult*) ___0_result, 0);
	RuntimeClass* returnType = il2cpp_codegen_class_from_type(il2cpp_codegen_method_return_type((MethodInfo*)__this->___method));
	uint32_t returnTypeSize = il2cpp_codegen_sizeof(returnType);
	void* unboxStorage = alloca(returnTypeSize);
	void* unboxed = UnBox_Any((RuntimeObject*)__result, returnType, unboxStorage);
	il2cpp_codegen_memcpy(il2cppRetVal, unboxed, returnTypeSize);
}
#ifdef __clang__
#pragma clang diagnostic pop
#endif
#ifdef __clang__
#pragma clang diagnostic push
#pragma clang diagnostic ignored "-Winvalid-offsetof"
#pragma clang diagnostic ignored "-Wunused-variable"
#endif
void ZipFunc_8_Invoke_m84F0D16412C47F06C7395E03ABB1B23D81669DAB_Multicast(ZipFunc_8_t31320E7CB4D2E08407E28D54B2EE1658845FEFB5* __this, Il2CppFullySharedGenericAny ___0_arg1, Il2CppFullySharedGenericAny ___1_arg2, Il2CppFullySharedGenericAny ___2_arg3, Il2CppFullySharedGenericAny ___3_arg4, Il2CppFullySharedGenericAny ___4_arg5, Il2CppFullySharedGenericAny ___5_arg6, Il2CppFullySharedGenericAny ___6_arg7, Il2CppFullySharedGenericAny* il2cppRetVal, const RuntimeMethod* method)
{
	il2cpp_array_size_t length = __this->___delegates->max_length;
	Delegate_t** delegatesToInvoke = reinterpret_cast<Delegate_t**>(__this->___delegates->GetAddressAtUnchecked(0));
	for (il2cpp_array_size_t i = 0; i < length; i++)
	{
		ZipFunc_8_t31320E7CB4D2E08407E28D54B2EE1658845FEFB5* currentDelegate = reinterpret_cast<ZipFunc_8_t31320E7CB4D2E08407E28D54B2EE1658845FEFB5*>(delegatesToInvoke[i]);
		typedef void (*FunctionPointerType) (RuntimeObject*, Il2CppFullySharedGenericAny, Il2CppFullySharedGenericAny, Il2CppFullySharedGenericAny, Il2CppFullySharedGenericAny, Il2CppFullySharedGenericAny, Il2CppFullySharedGenericAny, Il2CppFullySharedGenericAny, Il2CppFullySharedGenericAny*, const RuntimeMethod*);
		((FunctionPointerType)currentDelegate->___invoke_impl)((Il2CppObject*)currentDelegate->___method_code, ___0_arg1, ___1_arg2, ___2_arg3, ___3_arg4, ___4_arg5, ___5_arg6, ___6_arg7, il2cppRetVal, reinterpret_cast<RuntimeMethod*>(currentDelegate->___method));
	}
}
void ZipFunc_8_Invoke_m84F0D16412C47F06C7395E03ABB1B23D81669DAB_OpenStaticInvoker(ZipFunc_8_t31320E7CB4D2E08407E28D54B2EE1658845FEFB5* __this, Il2CppFullySharedGenericAny ___0_arg1, Il2CppFullySharedGenericAny ___1_arg2, Il2CppFullySharedGenericAny ___2_arg3, Il2CppFullySharedGenericAny ___3_arg4, Il2CppFullySharedGenericAny ___4_arg5, Il2CppFullySharedGenericAny ___5_arg6, Il2CppFullySharedGenericAny ___6_arg7, Il2CppFullySharedGenericAny* il2cppRetVal, const RuntimeMethod* method)
{
	InvokerActionInvoker8< Il2CppFullySharedGenericAny, Il2CppFullySharedGenericAny, Il2CppFullySharedGenericAny, Il2CppFullySharedGenericAny, Il2CppFullySharedGenericAny, Il2CppFullySharedGenericAny, Il2CppFullySharedGenericAny, Il2CppFullySharedGenericAny* >::Invoke((Il2CppMethodPointer)__this->___method_ptr, method, NULL, ___0_arg1, ___1_arg2, ___2_arg3, ___3_arg4, ___4_arg5, ___5_arg6, ___6_arg7, il2cppRetVal);
}
void ZipFunc_8_Invoke_m84F0D16412C47F06C7395E03ABB1B23D81669DAB_ClosedStaticInvoker(ZipFunc_8_t31320E7CB4D2E08407E28D54B2EE1658845FEFB5* __this, Il2CppFullySharedGenericAny ___0_arg1, Il2CppFullySharedGenericAny ___1_arg2, Il2CppFullySharedGenericAny ___2_arg3, Il2CppFullySharedGenericAny ___3_arg4, Il2CppFullySharedGenericAny ___4_arg5, Il2CppFullySharedGenericAny ___5_arg6, Il2CppFullySharedGenericAny ___6_arg7, Il2CppFullySharedGenericAny* il2cppRetVal, const RuntimeMethod* method)
{
	InvokerActionInvoker9< RuntimeObject*, Il2CppFullySharedGenericAny, Il2CppFullySharedGenericAny, Il2CppFullySharedGenericAny, Il2CppFullySharedGenericAny, Il2CppFullySharedGenericAny, Il2CppFullySharedGenericAny, Il2CppFullySharedGenericAny, Il2CppFullySharedGenericAny* >::Invoke((Il2CppMethodPointer)__this->___method_ptr, method, NULL, __this->___m_target, ___0_arg1, ___1_arg2, ___2_arg3, ___3_arg4, ___4_arg5, ___5_arg6, ___6_arg7, il2cppRetVal);
}
void ZipFunc_8_Invoke_m84F0D16412C47F06C7395E03ABB1B23D81669DAB_ClosedInstInvoker(ZipFunc_8_t31320E7CB4D2E08407E28D54B2EE1658845FEFB5* __this, Il2CppFullySharedGenericAny ___0_arg1, Il2CppFullySharedGenericAny ___1_arg2, Il2CppFullySharedGenericAny ___2_arg3, Il2CppFullySharedGenericAny ___3_arg4, Il2CppFullySharedGenericAny ___4_arg5, Il2CppFullySharedGenericAny ___5_arg6, Il2CppFullySharedGenericAny ___6_arg7, Il2CppFullySharedGenericAny* il2cppRetVal, const RuntimeMethod* method)
{
	InvokerActionInvoker8< Il2CppFullySharedGenericAny, Il2CppFullySharedGenericAny, Il2CppFullySharedGenericAny, Il2CppFullySharedGenericAny, Il2CppFullySharedGenericAny, Il2CppFullySharedGenericAny, Il2CppFullySharedGenericAny, Il2CppFullySharedGenericAny* >::Invoke((Il2CppMethodPointer)__this->___method_ptr, method, __this->___m_target, ___0_arg1, ___1_arg2, ___2_arg3, ___3_arg4, ___4_arg5, ___5_arg6, ___6_arg7, il2cppRetVal);
}
void ZipFunc_8_Invoke_m84F0D16412C47F06C7395E03ABB1B23D81669DAB_OpenInstInvoker(ZipFunc_8_t31320E7CB4D2E08407E28D54B2EE1658845FEFB5* __this, Il2CppFullySharedGenericAny ___0_arg1, Il2CppFullySharedGenericAny ___1_arg2, Il2CppFullySharedGenericAny ___2_arg3, Il2CppFullySharedGenericAny ___3_arg4, Il2CppFullySharedGenericAny ___4_arg5, Il2CppFullySharedGenericAny ___5_arg6, Il2CppFullySharedGenericAny ___6_arg7, Il2CppFullySharedGenericAny* il2cppRetVal, const RuntimeMethod* method)
{
	InvokerActionInvoker7< Il2CppFullySharedGenericAny, Il2CppFullySharedGenericAny, Il2CppFullySharedGenericAny, Il2CppFullySharedGenericAny, Il2CppFullySharedGenericAny, Il2CppFullySharedGenericAny, Il2CppFullySharedGenericAny* >::Invoke((Il2CppMethodPointer)__this->___method_ptr, method, ___0_arg1, ___1_arg2, ___2_arg3, ___3_arg4, ___4_arg5, ___5_arg6, ___6_arg7, il2cppRetVal);
}
void ZipFunc_8_Invoke_m84F0D16412C47F06C7395E03ABB1B23D81669DAB_OpenVirtualInvoker(ZipFunc_8_t31320E7CB4D2E08407E28D54B2EE1658845FEFB5* __this, Il2CppFullySharedGenericAny ___0_arg1, Il2CppFullySharedGenericAny ___1_arg2, Il2CppFullySharedGenericAny ___2_arg3, Il2CppFullySharedGenericAny ___3_arg4, Il2CppFullySharedGenericAny ___4_arg5, Il2CppFullySharedGenericAny ___5_arg6, Il2CppFullySharedGenericAny ___6_arg7, Il2CppFullySharedGenericAny* il2cppRetVal, const RuntimeMethod* method)
{
	VirtualActionInvoker7Invoker< Il2CppFullySharedGenericAny, Il2CppFullySharedGenericAny, Il2CppFullySharedGenericAny, Il2CppFullySharedGenericAny, Il2CppFullySharedGenericAny, Il2CppFullySharedGenericAny, Il2CppFullySharedGenericAny* >::Invoke(il2cpp_codegen_method_get_slot(method), (RuntimeObject*)___0_arg1, ___1_arg2, ___2_arg3, ___3_arg4, ___4_arg5, ___5_arg6, ___6_arg7, il2cppRetVal);
}
void ZipFunc_8_Invoke_m84F0D16412C47F06C7395E03ABB1B23D81669DAB_OpenInterfaceInvoker(ZipFunc_8_t31320E7CB4D2E08407E28D54B2EE1658845FEFB5* __this, Il2CppFullySharedGenericAny ___0_arg1, Il2CppFullySharedGenericAny ___1_arg2, Il2CppFullySharedGenericAny ___2_arg3, Il2CppFullySharedGenericAny ___3_arg4, Il2CppFullySharedGenericAny ___4_arg5, Il2CppFullySharedGenericAny ___5_arg6, Il2CppFullySharedGenericAny ___6_arg7, Il2CppFullySharedGenericAny* il2cppRetVal, const RuntimeMethod* method)
{
	InterfaceActionInvoker7Invoker< Il2CppFullySharedGenericAny, Il2CppFullySharedGenericAny, Il2CppFullySharedGenericAny, Il2CppFullySharedGenericAny, Il2CppFullySharedGenericAny, Il2CppFullySharedGenericAny, Il2CppFullySharedGenericAny* >::Invoke(il2cpp_codegen_method_get_slot(method), il2cpp_codegen_method_get_declaring_type(method), (RuntimeObject*)___0_arg1, ___1_arg2, ___2_arg3, ___3_arg4, ___4_arg5, ___5_arg6, ___6_arg7, il2cppRetVal);
}
void ZipFunc_8_Invoke_m84F0D16412C47F06C7395E03ABB1B23D81669DAB_OpenGenericVirtualInvoker(ZipFunc_8_t31320E7CB4D2E08407E28D54B2EE1658845FEFB5* __this, Il2CppFullySharedGenericAny ___0_arg1, Il2CppFullySharedGenericAny ___1_arg2, Il2CppFullySharedGenericAny ___2_arg3, Il2CppFullySharedGenericAny ___3_arg4, Il2CppFullySharedGenericAny ___4_arg5, Il2CppFullySharedGenericAny ___5_arg6, Il2CppFullySharedGenericAny ___6_arg7, Il2CppFullySharedGenericAny* il2cppRetVal, const RuntimeMethod* method)
{
	GenericVirtualActionInvoker7Invoker< Il2CppFullySharedGenericAny, Il2CppFullySharedGenericAny, Il2CppFullySharedGenericAny, Il2CppFullySharedGenericAny, Il2CppFullySharedGenericAny, Il2CppFullySharedGenericAny, Il2CppFullySharedGenericAny* >::Invoke(method, (RuntimeObject*)___0_arg1, ___1_arg2, ___2_arg3, ___3_arg4, ___4_arg5, ___5_arg6, ___6_arg7, il2cppRetVal);
}
void ZipFunc_8_Invoke_m84F0D16412C47F06C7395E03ABB1B23D81669DAB_OpenGenericInterfaceInvoker(ZipFunc_8_t31320E7CB4D2E08407E28D54B2EE1658845FEFB5* __this, Il2CppFullySharedGenericAny ___0_arg1, Il2CppFullySharedGenericAny ___1_arg2, Il2CppFullySharedGenericAny ___2_arg3, Il2CppFullySharedGenericAny ___3_arg4, Il2CppFullySharedGenericAny ___4_arg5, Il2CppFullySharedGenericAny ___5_arg6, Il2CppFullySharedGenericAny ___6_arg7, Il2CppFullySharedGenericAny* il2cppRetVal, const RuntimeMethod* method)
{
	GenericInterfaceActionInvoker7Invoker< Il2CppFullySharedGenericAny, Il2CppFullySharedGenericAny, Il2CppFullySharedGenericAny, Il2CppFullySharedGenericAny, Il2CppFullySharedGenericAny, Il2CppFullySharedGenericAny, Il2CppFullySharedGenericAny* >::Invoke(method, (RuntimeObject*)___0_arg1, ___1_arg2, ___2_arg3, ___3_arg4, ___4_arg5, ___5_arg6, ___6_arg7, il2cppRetVal);
}
IL2CPP_EXTERN_C IL2CPP_METHOD_ATTR void ZipFunc_8__ctor_mA1B10C739405E45E99E23A2779679C92D9ABDF8F_gshared (ZipFunc_8_t31320E7CB4D2E08407E28D54B2EE1658845FEFB5* __this, RuntimeObject* ___0_object, intptr_t ___1_method, const RuntimeMethod* method) 
{
	__this->___method_ptr = (intptr_t)il2cpp_codegen_get_method_pointer((RuntimeMethod*)___1_method);
	__this->___method = ___1_method;
	__this->___m_target = ___0_object;
	Il2CppCodeGenWriteBarrier((void**)(&__this->___m_target), (void*)___0_object);
	int parameterCount = il2cpp_codegen_method_parameter_count((RuntimeMethod*)___1_method);
	__this->___method_code = (intptr_t)__this;
	if (MethodIsStatic((RuntimeMethod*)___1_method))
	{
		bool isOpen = parameterCount == 7;
		if (isOpen)
			__this->___invoke_impl = (intptr_t)&ZipFunc_8_Invoke_m84F0D16412C47F06C7395E03ABB1B23D81669DAB_OpenStaticInvoker;
		else
			__this->___invoke_impl = (intptr_t)&ZipFunc_8_Invoke_m84F0D16412C47F06C7395E03ABB1B23D81669DAB_ClosedStaticInvoker;
	}
	else
	{
		bool isOpen = parameterCount == 6;
		if (isOpen)
		{
			if (__this->___method_is_virtual)
			{
				if (il2cpp_codegen_method_is_generic_instance_method((RuntimeMethod*)___1_method))
					if (il2cpp_codegen_method_is_interface_method((RuntimeMethod*)___1_method))
						__this->___invoke_impl = (intptr_t)&ZipFunc_8_Invoke_m84F0D16412C47F06C7395E03ABB1B23D81669DAB_OpenGenericInterfaceInvoker;
					else
						__this->___invoke_impl = (intptr_t)&ZipFunc_8_Invoke_m84F0D16412C47F06C7395E03ABB1B23D81669DAB_OpenGenericVirtualInvoker;
				else
					if (il2cpp_codegen_method_is_interface_method((RuntimeMethod*)___1_method))
						__this->___invoke_impl = (intptr_t)&ZipFunc_8_Invoke_m84F0D16412C47F06C7395E03ABB1B23D81669DAB_OpenInterfaceInvoker;
					else
						__this->___invoke_impl = (intptr_t)&ZipFunc_8_Invoke_m84F0D16412C47F06C7395E03ABB1B23D81669DAB_OpenVirtualInvoker;
			}
			else
			{
				__this->___invoke_impl = (intptr_t)&ZipFunc_8_Invoke_m84F0D16412C47F06C7395E03ABB1B23D81669DAB_OpenInstInvoker;
			}
		}
		else
		{
			if (___0_object == NULL)
				il2cpp_codegen_raise_exception(il2cpp_codegen_get_argument_exception(NULL, "Delegate to an instance method cannot have null 'this'."), NULL);
			__this->___invoke_impl = (intptr_t)&ZipFunc_8_Invoke_m84F0D16412C47F06C7395E03ABB1B23D81669DAB_ClosedInstInvoker;
		}
	}
	__this->___extra_arg = (intptr_t)&ZipFunc_8_Invoke_m84F0D16412C47F06C7395E03ABB1B23D81669DAB_Multicast;
}
IL2CPP_EXTERN_C IL2CPP_METHOD_ATTR void ZipFunc_8_Invoke_m84F0D16412C47F06C7395E03ABB1B23D81669DAB_gshared (ZipFunc_8_t31320E7CB4D2E08407E28D54B2EE1658845FEFB5* __this, Il2CppFullySharedGenericAny ___0_arg1, Il2CppFullySharedGenericAny ___1_arg2, Il2CppFullySharedGenericAny ___2_arg3, Il2CppFullySharedGenericAny ___3_arg4, Il2CppFullySharedGenericAny ___4_arg5, Il2CppFullySharedGenericAny ___5_arg6, Il2CppFullySharedGenericAny ___6_arg7, Il2CppFullySharedGenericAny* il2cppRetVal, const RuntimeMethod* method) 
{
	typedef void (*FunctionPointerType) (RuntimeObject*, Il2CppFullySharedGenericAny, Il2CppFullySharedGenericAny, Il2CppFullySharedGenericAny, Il2CppFullySharedGenericAny, Il2CppFullySharedGenericAny, Il2CppFullySharedGenericAny, Il2CppFullySharedGenericAny, Il2CppFullySharedGenericAny*, const RuntimeMethod*);
	((FunctionPointerType)__this->___invoke_impl)((Il2CppObject*)__this->___method_code, ___0_arg1, ___1_arg2, ___2_arg3, ___3_arg4, ___4_arg5, ___5_arg6, ___6_arg7, il2cppRetVal, reinterpret_cast<RuntimeMethod*>(__this->___method));
}
IL2CPP_EXTERN_C IL2CPP_METHOD_ATTR RuntimeObject* ZipFunc_8_BeginInvoke_mCBF049E34FFA83E5FFD0384290F2750B6640CD53_gshared (ZipFunc_8_t31320E7CB4D2E08407E28D54B2EE1658845FEFB5* __this, Il2CppFullySharedGenericAny ___0_arg1, Il2CppFullySharedGenericAny ___1_arg2, Il2CppFullySharedGenericAny ___2_arg3, Il2CppFullySharedGenericAny ___3_arg4, Il2CppFullySharedGenericAny ___4_arg5, Il2CppFullySharedGenericAny ___5_arg6, Il2CppFullySharedGenericAny ___6_arg7, AsyncCallback_t7FEF460CBDCFB9C5FA2EF776984778B9A4145F4C* ___7_callback, RuntimeObject* ___8_object, const RuntimeMethod* method) 
{
	void *__d_args[8] = {0};
	RuntimeClass* ___0_arg1_klass = il2cpp_codegen_class_from_type(il2cpp_codegen_method_parameter_type((MethodInfo*)__this->___method, 0));
	__d_args[0] = (il2cpp_codegen_class_is_value_type(___0_arg1_klass) ? Box(___0_arg1_klass, ___0_arg1) : (void*)___0_arg1);
	RuntimeClass* ___1_arg2_klass = il2cpp_codegen_class_from_type(il2cpp_codegen_method_parameter_type((MethodInfo*)__this->___method, 1));
	__d_args[1] = (il2cpp_codegen_class_is_value_type(___1_arg2_klass) ? Box(___1_arg2_klass, ___1_arg2) : (void*)___1_arg2);
	RuntimeClass* ___2_arg3_klass = il2cpp_codegen_class_from_type(il2cpp_codegen_method_parameter_type((MethodInfo*)__this->___method, 2));
	__d_args[2] = (il2cpp_codegen_class_is_value_type(___2_arg3_klass) ? Box(___2_arg3_klass, ___2_arg3) : (void*)___2_arg3);
	RuntimeClass* ___3_arg4_klass = il2cpp_codegen_class_from_type(il2cpp_codegen_method_parameter_type((MethodInfo*)__this->___method, 3));
	__d_args[3] = (il2cpp_codegen_class_is_value_type(___3_arg4_klass) ? Box(___3_arg4_klass, ___3_arg4) : (void*)___3_arg4);
	RuntimeClass* ___4_arg5_klass = il2cpp_codegen_class_from_type(il2cpp_codegen_method_parameter_type((MethodInfo*)__this->___method, 4));
	__d_args[4] = (il2cpp_codegen_class_is_value_type(___4_arg5_klass) ? Box(___4_arg5_klass, ___4_arg5) : (void*)___4_arg5);
	RuntimeClass* ___5_arg6_klass = il2cpp_codegen_class_from_type(il2cpp_codegen_method_parameter_type((MethodInfo*)__this->___method, 5));
	__d_args[5] = (il2cpp_codegen_class_is_value_type(___5_arg6_klass) ? Box(___5_arg6_klass, ___5_arg6) : (void*)___5_arg6);
	RuntimeClass* ___6_arg7_klass = il2cpp_codegen_class_from_type(il2cpp_codegen_method_parameter_type((MethodInfo*)__this->___method, 6));
	__d_args[6] = (il2cpp_codegen_class_is_value_type(___6_arg7_klass) ? Box(___6_arg7_klass, ___6_arg7) : (void*)___6_arg7);
	return (RuntimeObject*)il2cpp_codegen_delegate_begin_invoke((RuntimeDelegate*)__this, __d_args, (RuntimeDelegate*)___7_callback, (RuntimeObject*)___8_object);
}
IL2CPP_EXTERN_C IL2CPP_METHOD_ATTR void ZipFunc_8_EndInvoke_m10F13FEEA0FF692296459B52BDFE1EE38EEA6F0B_gshared (ZipFunc_8_t31320E7CB4D2E08407E28D54B2EE1658845FEFB5* __this, RuntimeObject* ___0_result, Il2CppFullySharedGenericAny* il2cppRetVal, const RuntimeMethod* method) 
{
	RuntimeObject *__result = il2cpp_codegen_delegate_end_invoke((Il2CppAsyncResult*) ___0_result, 0);
	RuntimeClass* returnType = il2cpp_codegen_class_from_type(il2cpp_codegen_method_return_type((MethodInfo*)__this->___method));
	uint32_t returnTypeSize = il2cpp_codegen_sizeof(returnType);
	void* unboxStorage = alloca(returnTypeSize);
	void* unboxed = UnBox_Any((RuntimeObject*)__result, returnType, unboxStorage);
	il2cpp_codegen_memcpy(il2cppRetVal, unboxed, returnTypeSize);
}
#ifdef __clang__
#pragma clang diagnostic pop
#endif
#ifdef __clang__
#pragma clang diagnostic push
#pragma clang diagnostic ignored "-Winvalid-offsetof"
#pragma clang diagnostic ignored "-Wunused-variable"
#endif
IL2CPP_EXTERN_C IL2CPP_METHOD_ATTR void ZipLatest__ctor_mFD07F46713894D951EEA8DDE025DA941D13F2891_gshared (ZipLatest_tDB0BB5AC2CC834139359311B46C6BE39BEB6812B* __this, ZipLatestObservable_1_tF5646F95CC0A6B376B27540D38FEA994CD271761* ___0_parent, RuntimeObject* ___1_observer, RuntimeObject* ___2_cancel, const RuntimeMethod* method) 
{
	static bool s_Il2CppMethodInitialized;
	if (!s_Il2CppMethodInitialized)
	{
		il2cpp_codegen_initialize_runtime_metadata((uintptr_t*)&RuntimeObject_il2cpp_TypeInfo_var);
		s_Il2CppMethodInitialized = true;
	}
	{
		RuntimeObject* L_0 = (RuntimeObject*)il2cpp_codegen_object_new(RuntimeObject_il2cpp_TypeInfo_var);
		Object__ctor_mE837C6B9FA8C6D5D109F4B2EC885D79919AC0EA2(L_0, NULL);
		__this->___gate = L_0;
		Il2CppCodeGenWriteBarrier((void**)(&__this->___gate), (void*)L_0);
		RuntimeObject* L_1 = ___1_observer;
		RuntimeObject* L_2 = ___2_cancel;
		((  void (*) (OperatorObserverBase_2_t1F00DBE7299BFFD63441CE0AAC7FFD8749BBEC83*, RuntimeObject*, RuntimeObject*, const RuntimeMethod*))il2cpp_codegen_get_direct_method_pointer(il2cpp_rgctx_method(method->klass->rgctx_data, 2)))((OperatorObserverBase_2_t1F00DBE7299BFFD63441CE0AAC7FFD8749BBEC83*)__this, L_1, L_2, il2cpp_rgctx_method(method->klass->rgctx_data, 2));
		ZipLatestObservable_1_tF5646F95CC0A6B376B27540D38FEA994CD271761* L_3 = ___0_parent;
		__this->___parent = L_3;
		Il2CppCodeGenWriteBarrier((void**)(&__this->___parent), (void*)L_3);
		return;
	}
}
IL2CPP_EXTERN_C IL2CPP_METHOD_ATTR RuntimeObject* ZipLatest_Run_mCA3740D09413558FF7EF5452B170A4B3E3ED33A8_gshared (ZipLatest_tDB0BB5AC2CC834139359311B46C6BE39BEB6812B* __this, const RuntimeMethod* method) 
{
	static bool s_Il2CppMethodInitialized;
	if (!s_Il2CppMethodInitialized)
	{
		il2cpp_codegen_initialize_runtime_metadata((uintptr_t*)&BooleanU5BU5D_tD317D27C31DB892BE79FAE3AEBC0B3FFB73DE9B4_il2cpp_TypeInfo_var);
		il2cpp_codegen_initialize_runtime_metadata((uintptr_t*)&IDisposableU5BU5D_t7D2E88760CCE6C653A28D1DB1108AFA898478DEE_il2cpp_TypeInfo_var);
		s_Il2CppMethodInitialized = true;
	}
	IDisposableU5BU5D_t7D2E88760CCE6C653A28D1DB1108AFA898478DEE* V_0 = NULL;
	int32_t V_1 = 0;
	RuntimeObject* V_2 = NULL;
	{
		ZipLatestObservable_1_tF5646F95CC0A6B376B27540D38FEA994CD271761* L_0 = __this->___parent;
		IObservable_1U5BU5D_t8934996C604C942E120F7D8B1F65A4E87188E5FE* L_1 = L_0->___sources;
		__this->___length = ((int32_t)(((RuntimeArray*)L_1)->max_length));
		int32_t L_2 = __this->___length;
		__Il2CppFullySharedGenericTypeU5BU5D_tCAB6D060972DD49223A834B7EEFEB9FE2D003BEC* L_3 = (__Il2CppFullySharedGenericTypeU5BU5D_tCAB6D060972DD49223A834B7EEFEB9FE2D003BEC*)(__Il2CppFullySharedGenericTypeU5BU5D_tCAB6D060972DD49223A834B7EEFEB9FE2D003BEC*)SZArrayNew(il2cpp_rgctx_data(method->klass->rgctx_data, 6), (uint32_t)L_2);
		__this->___values = L_3;
		Il2CppCodeGenWriteBarrier((void**)(&__this->___values), (void*)L_3);
		int32_t L_4 = __this->___length;
		BooleanU5BU5D_tD317D27C31DB892BE79FAE3AEBC0B3FFB73DE9B4* L_5 = (BooleanU5BU5D_tD317D27C31DB892BE79FAE3AEBC0B3FFB73DE9B4*)(BooleanU5BU5D_tD317D27C31DB892BE79FAE3AEBC0B3FFB73DE9B4*)SZArrayNew(BooleanU5BU5D_tD317D27C31DB892BE79FAE3AEBC0B3FFB73DE9B4_il2cpp_TypeInfo_var, (uint32_t)L_4);
		__this->___isStarted = L_5;
		Il2CppCodeGenWriteBarrier((void**)(&__this->___isStarted), (void*)L_5);
		int32_t L_6 = __this->___length;
		BooleanU5BU5D_tD317D27C31DB892BE79FAE3AEBC0B3FFB73DE9B4* L_7 = (BooleanU5BU5D_tD317D27C31DB892BE79FAE3AEBC0B3FFB73DE9B4*)(BooleanU5BU5D_tD317D27C31DB892BE79FAE3AEBC0B3FFB73DE9B4*)SZArrayNew(BooleanU5BU5D_tD317D27C31DB892BE79FAE3AEBC0B3FFB73DE9B4_il2cpp_TypeInfo_var, (uint32_t)L_6);
		__this->___isCompleted = L_7;
		Il2CppCodeGenWriteBarrier((void**)(&__this->___isCompleted), (void*)L_7);
		int32_t L_8 = __this->___length;
		IDisposableU5BU5D_t7D2E88760CCE6C653A28D1DB1108AFA898478DEE* L_9 = (IDisposableU5BU5D_t7D2E88760CCE6C653A28D1DB1108AFA898478DEE*)(IDisposableU5BU5D_t7D2E88760CCE6C653A28D1DB1108AFA898478DEE*)SZArrayNew(IDisposableU5BU5D_t7D2E88760CCE6C653A28D1DB1108AFA898478DEE_il2cpp_TypeInfo_var, (uint32_t)L_8);
		V_0 = L_9;
		V_1 = 0;
		goto IL_0078;
	}

IL_0056:
	{
		ZipLatestObservable_1_tF5646F95CC0A6B376B27540D38FEA994CD271761* L_10 = __this->___parent;
		IObservable_1U5BU5D_t8934996C604C942E120F7D8B1F65A4E87188E5FE* L_11 = L_10->___sources;
		int32_t L_12 = V_1;
		int32_t L_13 = L_12;
		RuntimeObject* L_14 = (L_11)->GetAtUnchecked(static_cast<il2cpp_array_size_t>(L_13));
		V_2 = L_14;
		IDisposableU5BU5D_t7D2E88760CCE6C653A28D1DB1108AFA898478DEE* L_15 = V_0;
		int32_t L_16 = V_1;
		RuntimeObject* L_17 = V_2;
		int32_t L_18 = V_1;
		CombineLatestObserver_t669CE29496AFA130BB151F547245DC6A199F3120* L_19 = (CombineLatestObserver_t669CE29496AFA130BB151F547245DC6A199F3120*)il2cpp_codegen_object_new(il2cpp_rgctx_data(method->klass->rgctx_data, 8));
		((  void (*) (CombineLatestObserver_t669CE29496AFA130BB151F547245DC6A199F3120*, ZipLatest_tDB0BB5AC2CC834139359311B46C6BE39BEB6812B*, int32_t, const RuntimeMethod*))il2cpp_codegen_get_direct_method_pointer(il2cpp_rgctx_method(method->klass->rgctx_data, 9)))(L_19, __this, L_18, il2cpp_rgctx_method(method->klass->rgctx_data, 9));
		RuntimeObject* L_20;
		L_20 = InterfaceFuncInvoker1< RuntimeObject*, RuntimeObject* >::Invoke(0, il2cpp_rgctx_data(method->klass->rgctx_data, 10), L_17, (RuntimeObject*)L_19);
		ArrayElementTypeCheck (L_15, L_20);
		(L_15)->SetAtUnchecked(static_cast<il2cpp_array_size_t>(L_16), (RuntimeObject*)L_20);
		int32_t L_21 = V_1;
		V_1 = ((int32_t)il2cpp_codegen_add(L_21, 1));
	}

IL_0078:
	{
		int32_t L_22 = V_1;
		int32_t L_23 = __this->___length;
		if ((((int32_t)L_22) < ((int32_t)L_23)))
		{
			goto IL_0056;
		}
	}
	{
		IDisposableU5BU5D_t7D2E88760CCE6C653A28D1DB1108AFA898478DEE* L_24 = V_0;
		RuntimeObject* L_25;
		L_25 = StableCompositeDisposable_CreateUnsafe_m0B976C417C1163D1F56F41E6663C1ECD91BB4277(L_24, NULL);
		return (RuntimeObject*)L_25;
	}
}
IL2CPP_EXTERN_C IL2CPP_METHOD_ATTR void ZipLatest_Publish_m0240F9AA00941C0913819935B7CCC89AD95BF36E_gshared (ZipLatest_tDB0BB5AC2CC834139359311B46C6BE39BEB6812B* __this, int32_t ___0_index, const RuntimeMethod* method) 
{
	bool V_0 = false;
	bool V_1 = false;
	int32_t V_2 = 0;
	int32_t V_3 = 0;
	{
		BooleanU5BU5D_tD317D27C31DB892BE79FAE3AEBC0B3FFB73DE9B4* L_0 = __this->___isStarted;
		int32_t L_1 = ___0_index;
		(L_0)->SetAtUnchecked(static_cast<il2cpp_array_size_t>(L_1), (bool)1);
		V_0 = (bool)0;
		V_1 = (bool)1;
		V_2 = 0;
		goto IL_0033;
	}

IL_0011:
	{
		BooleanU5BU5D_tD317D27C31DB892BE79FAE3AEBC0B3FFB73DE9B4* L_2 = __this->___isStarted;
		int32_t L_3 = V_2;
		int32_t L_4 = L_3;
		int8_t L_5 = (int8_t)(L_2)->GetAtUnchecked(static_cast<il2cpp_array_size_t>(L_4));
		if (L_5)
		{
			goto IL_001f;
		}
	}
	{
		V_1 = (bool)0;
		goto IL_003c;
	}

IL_001f:
	{
		int32_t L_6 = V_2;
		int32_t L_7 = ___0_index;
		if ((((int32_t)L_6) == ((int32_t)L_7)))
		{
			goto IL_002f;
		}
	}
	{
		BooleanU5BU5D_tD317D27C31DB892BE79FAE3AEBC0B3FFB73DE9B4* L_8 = __this->___isCompleted;
		int32_t L_9 = V_2;
		int32_t L_10 = L_9;
		int8_t L_11 = (int8_t)(L_8)->GetAtUnchecked(static_cast<il2cpp_array_size_t>(L_10));
		if (!L_11)
		{
			goto IL_002f;
		}
	}
	{
		V_0 = (bool)1;
	}

IL_002f:
	{
		int32_t L_12 = V_2;
		V_2 = ((int32_t)il2cpp_codegen_add(L_12, 1));
	}

IL_0033:
	{
		int32_t L_13 = V_2;
		int32_t L_14 = __this->___length;
		if ((((int32_t)L_13) < ((int32_t)L_14)))
		{
			goto IL_0011;
		}
	}

IL_003c:
	{
		bool L_15 = V_1;
		if (!L_15)
		{
			goto IL_007d;
		}
	}
	{
		__Il2CppFullySharedGenericTypeU5BU5D_tCAB6D060972DD49223A834B7EEFEB9FE2D003BEC* L_16 = __this->___values;
		List_1_tDBA89B0E21BAC58CFBD3C1F76E4668E3B562761A* L_17 = (List_1_tDBA89B0E21BAC58CFBD3C1F76E4668E3B562761A*)il2cpp_codegen_object_new(il2cpp_rgctx_data(method->klass->rgctx_data, 13));
		((  void (*) (List_1_tDBA89B0E21BAC58CFBD3C1F76E4668E3B562761A*, RuntimeObject*, const RuntimeMethod*))il2cpp_codegen_get_direct_method_pointer(il2cpp_rgctx_method(method->klass->rgctx_data, 14)))(L_17, (RuntimeObject*)L_16, il2cpp_rgctx_method(method->klass->rgctx_data, 14));
		VirtualActionInvoker1Invoker< RuntimeObject* >::Invoke(8, (OperatorObserverBase_2_t1F00DBE7299BFFD63441CE0AAC7FFD8749BBEC83*)__this, (RuntimeObject*)L_17);
		bool L_18 = V_0;
		if (!L_18)
		{
			goto IL_006a;
		}
	}
	{
		auto __finallyBlock = il2cpp::utils::Finally([&]
		{

FINALLY_0062:
			{
				((  void (*) (OperatorObserverBase_2_t1F00DBE7299BFFD63441CE0AAC7FFD8749BBEC83*, const RuntimeMethod*))il2cpp_codegen_get_direct_method_pointer(il2cpp_rgctx_method(method->klass->rgctx_data, 21)))((OperatorObserverBase_2_t1F00DBE7299BFFD63441CE0AAC7FFD8749BBEC83*)__this, il2cpp_rgctx_method(method->klass->rgctx_data, 21));
				return;
			}
		});
		try
		{
			RuntimeObject* L_19 = ((OperatorObserverBase_2_t1F00DBE7299BFFD63441CE0AAC7FFD8749BBEC83*)__this)->___observer;
			il2cpp_codegen_memory_barrier();
			InterfaceActionInvoker0::Invoke(0, il2cpp_rgctx_data(method->klass->rgctx_data, 1), L_19);
			goto IL_0069;
		}
		catch(Il2CppExceptionWrapper& e)
		{
			__finallyBlock.StoreException(e.ex);
		}
	}

IL_0069:
	{
		return;
	}

IL_006a:
	{
		BooleanU5BU5D_tD317D27C31DB892BE79FAE3AEBC0B3FFB73DE9B4* L_20 = __this->___isStarted;
		int32_t L_21 = __this->___length;
		Array_Clear_m50BAA3751899858B097D3FF2ED31F284703FE5CB((RuntimeArray*)L_20, 0, L_21, NULL);
		return;
	}

IL_007d:
	{
		V_3 = 0;
		goto IL_00b4;
	}

IL_0081:
	{
		int32_t L_22 = V_3;
		int32_t L_23 = ___0_index;
		if ((((int32_t)L_22) == ((int32_t)L_23)))
		{
			goto IL_00b0;
		}
	}
	{
		BooleanU5BU5D_tD317D27C31DB892BE79FAE3AEBC0B3FFB73DE9B4* L_24 = __this->___isCompleted;
		int32_t L_25 = V_3;
		int32_t L_26 = L_25;
		int8_t L_27 = (int8_t)(L_24)->GetAtUnchecked(static_cast<il2cpp_array_size_t>(L_26));
		if (!L_27)
		{
			goto IL_00b0;
		}
	}
	{
		BooleanU5BU5D_tD317D27C31DB892BE79FAE3AEBC0B3FFB73DE9B4* L_28 = __this->___isStarted;
		int32_t L_29 = V_3;
		int32_t L_30 = L_29;
		int8_t L_31 = (int8_t)(L_28)->GetAtUnchecked(static_cast<il2cpp_array_size_t>(L_30));
		if (L_31)
		{
			goto IL_00b0;
		}
	}
	{
		auto __finallyBlock = il2cpp::utils::Finally([&]
		{

FINALLY_00a8:
			{
				((  void (*) (OperatorObserverBase_2_t1F00DBE7299BFFD63441CE0AAC7FFD8749BBEC83*, const RuntimeMethod*))il2cpp_codegen_get_direct_method_pointer(il2cpp_rgctx_method(method->klass->rgctx_data, 21)))((OperatorObserverBase_2_t1F00DBE7299BFFD63441CE0AAC7FFD8749BBEC83*)__this, il2cpp_rgctx_method(method->klass->rgctx_data, 21));
				return;
			}
		});
		try
		{
			RuntimeObject* L_32 = ((OperatorObserverBase_2_t1F00DBE7299BFFD63441CE0AAC7FFD8749BBEC83*)__this)->___observer;
			il2cpp_codegen_memory_barrier();
			InterfaceActionInvoker0::Invoke(0, il2cpp_rgctx_data(method->klass->rgctx_data, 1), L_32);
			goto IL_00af;
		}
		catch(Il2CppExceptionWrapper& e)
		{
			__finallyBlock.StoreException(e.ex);
		}
	}

IL_00af:
	{
		return;
	}

IL_00b0:
	{
		int32_t L_33 = V_3;
		V_3 = ((int32_t)il2cpp_codegen_add(L_33, 1));
	}

IL_00b4:
	{
		int32_t L_34 = V_3;
		int32_t L_35 = __this->___length;
		if ((((int32_t)L_34) < ((int32_t)L_35)))
		{
			goto IL_0081;
		}
	}
	{
		return;
	}
}
IL2CPP_EXTERN_C IL2CPP_METHOD_ATTR void ZipLatest_OnNext_m44DD421981F3EFCC20E429171995902CB5FC07C2_gshared (ZipLatest_tDB0BB5AC2CC834139359311B46C6BE39BEB6812B* __this, RuntimeObject* ___0_value, const RuntimeMethod* method) 
{
	{
		RuntimeObject* L_0 = ((OperatorObserverBase_2_t1F00DBE7299BFFD63441CE0AAC7FFD8749BBEC83*)__this)->___observer;
		il2cpp_codegen_memory_barrier();
		RuntimeObject* L_1 = ___0_value;
		InterfaceActionInvoker1Invoker< RuntimeObject* >::Invoke(2, il2cpp_rgctx_data(method->klass->rgctx_data, 1), L_0, L_1);
		return;
	}
}
IL2CPP_EXTERN_C IL2CPP_METHOD_ATTR void ZipLatest_OnError_m12F89402B47407AF86E33C3EAF800C9BEF344B84_gshared (ZipLatest_tDB0BB5AC2CC834139359311B46C6BE39BEB6812B* __this, Exception_t* ___0_error, const RuntimeMethod* method) 
{
	{
		auto __finallyBlock = il2cpp::utils::Finally([&]
		{

FINALLY_0010:
			{
				((  void (*) (OperatorObserverBase_2_t1F00DBE7299BFFD63441CE0AAC7FFD8749BBEC83*, const RuntimeMethod*))il2cpp_codegen_get_direct_method_pointer(il2cpp_rgctx_method(method->klass->rgctx_data, 21)))((OperatorObserverBase_2_t1F00DBE7299BFFD63441CE0AAC7FFD8749BBEC83*)__this, il2cpp_rgctx_method(method->klass->rgctx_data, 21));
				return;
			}
		});
		try
		{
			RuntimeObject* L_0 = ((OperatorObserverBase_2_t1F00DBE7299BFFD63441CE0AAC7FFD8749BBEC83*)__this)->___observer;
			il2cpp_codegen_memory_barrier();
			Exception_t* L_1 = ___0_error;
			InterfaceActionInvoker1< Exception_t* >::Invoke(1, il2cpp_rgctx_data(method->klass->rgctx_data, 1), L_0, L_1);
			goto IL_0017;
		}
		catch(Il2CppExceptionWrapper& e)
		{
			__finallyBlock.StoreException(e.ex);
		}
	}

IL_0017:
	{
		return;
	}
}
IL2CPP_EXTERN_C IL2CPP_METHOD_ATTR void ZipLatest_OnCompleted_m0C4609E9B9514E51725833F4888A1247D7C6E2D4_gshared (ZipLatest_tDB0BB5AC2CC834139359311B46C6BE39BEB6812B* __this, const RuntimeMethod* method) 
{
	{
		auto __finallyBlock = il2cpp::utils::Finally([&]
		{

FINALLY_000f:
			{
				((  void (*) (OperatorObserverBase_2_t1F00DBE7299BFFD63441CE0AAC7FFD8749BBEC83*, const RuntimeMethod*))il2cpp_codegen_get_direct_method_pointer(il2cpp_rgctx_method(method->klass->rgctx_data, 21)))((OperatorObserverBase_2_t1F00DBE7299BFFD63441CE0AAC7FFD8749BBEC83*)__this, il2cpp_rgctx_method(method->klass->rgctx_data, 21));
				return;
			}
		});
		try
		{
			RuntimeObject* L_0 = ((OperatorObserverBase_2_t1F00DBE7299BFFD63441CE0AAC7FFD8749BBEC83*)__this)->___observer;
			il2cpp_codegen_memory_barrier();
			InterfaceActionInvoker0::Invoke(0, il2cpp_rgctx_data(method->klass->rgctx_data, 1), L_0);
			goto IL_0016;
		}
		catch(Il2CppExceptionWrapper& e)
		{
			__finallyBlock.StoreException(e.ex);
		}
	}

IL_0016:
	{
		return;
	}
}
#ifdef __clang__
#pragma clang diagnostic pop
#endif
#ifdef __clang__
#pragma clang diagnostic push
#pragma clang diagnostic ignored "-Winvalid-offsetof"
#pragma clang diagnostic ignored "-Wunused-variable"
#endif
IL2CPP_EXTERN_C IL2CPP_METHOD_ATTR void ZipLatest__ctor_m333E430D5D0205EF04E5CC761BF04C499F994E4E_gshared (ZipLatest_t777A5D749473B146BBD470A5C747557A16662122* __this, ZipLatestObservable_3_tE37B6965C6368FA253319747EBFB3E094541DAD5* ___0_parent, RuntimeObject* ___1_observer, RuntimeObject* ___2_cancel, const RuntimeMethod* method) 
{
	static bool s_Il2CppMethodInitialized;
	if (!s_Il2CppMethodInitialized)
	{
		il2cpp_codegen_initialize_runtime_metadata((uintptr_t*)&RuntimeObject_il2cpp_TypeInfo_var);
		s_Il2CppMethodInitialized = true;
	}
	const uint32_t SizeOf_TLeft_t6A3A36D78DFBB005D71AC233E097D275488B9641 = il2cpp_codegen_sizeof(il2cpp_rgctx_data_no_init(method->klass->rgctx_data, 1));
	const uint32_t SizeOf_TRight_t0954389F3253F9201D7AA2A7913C7C105969688C = il2cpp_codegen_sizeof(il2cpp_rgctx_data_no_init(method->klass->rgctx_data, 2));
	{
		RuntimeObject* L_0 = (RuntimeObject*)il2cpp_codegen_object_new(RuntimeObject_il2cpp_TypeInfo_var);
		Object__ctor_mE837C6B9FA8C6D5D109F4B2EC885D79919AC0EA2(L_0, NULL);
		il2cpp_codegen_write_instance_field_data<RuntimeObject*>(__this, il2cpp_rgctx_field(il2cpp_rgctx_data_no_init(method->klass->rgctx_data, 0),1), L_0);
		il2cpp_codegen_initobj((((Il2CppFullySharedGenericAny*)il2cpp_codegen_get_instance_field_data_pointer(__this, il2cpp_rgctx_field(il2cpp_rgctx_data_no_init(method->klass->rgctx_data, 0),2)))), SizeOf_TLeft_t6A3A36D78DFBB005D71AC233E097D275488B9641);
		il2cpp_codegen_initobj((((Il2CppFullySharedGenericAny*)il2cpp_codegen_get_instance_field_data_pointer(__this, il2cpp_rgctx_field(il2cpp_rgctx_data_no_init(method->klass->rgctx_data, 0),5)))), SizeOf_TRight_t0954389F3253F9201D7AA2A7913C7C105969688C);
		RuntimeObject* L_1 = ___1_observer;
		RuntimeObject* L_2 = ___2_cancel;
		((  void (*) (OperatorObserverBase_2_t03084B3EF166D34362575D1C5D1D9F9A3E0A2D45*, RuntimeObject*, RuntimeObject*, const RuntimeMethod*))il2cpp_codegen_get_direct_method_pointer(il2cpp_rgctx_method(method->klass->rgctx_data, 4)))((OperatorObserverBase_2_t03084B3EF166D34362575D1C5D1D9F9A3E0A2D45*)__this, L_1, L_2, il2cpp_rgctx_method(method->klass->rgctx_data, 4));
		ZipLatestObservable_3_tE37B6965C6368FA253319747EBFB3E094541DAD5* L_3 = ___0_parent;
		il2cpp_codegen_write_instance_field_data<ZipLatestObservable_3_tE37B6965C6368FA253319747EBFB3E094541DAD5*>(__this, il2cpp_rgctx_field(il2cpp_rgctx_data_no_init(method->klass->rgctx_data, 0),0), L_3);
		return;
	}
}
IL2CPP_EXTERN_C IL2CPP_METHOD_ATTR RuntimeObject* ZipLatest_Run_m0DFDF1320434D26EF5B8524C7D70464B1AAEB619_gshared (ZipLatest_t777A5D749473B146BBD470A5C747557A16662122* __this, const RuntimeMethod* method) 
{
	RuntimeObject* V_0 = NULL;
	RuntimeObject* V_1 = NULL;
	{
		ZipLatestObservable_3_tE37B6965C6368FA253319747EBFB3E094541DAD5* L_0 = *(ZipLatestObservable_3_tE37B6965C6368FA253319747EBFB3E094541DAD5**)il2cpp_codegen_get_instance_field_data_pointer(__this, il2cpp_rgctx_field(il2cpp_rgctx_data_no_init(method->klass->rgctx_data, 0),0));
		RuntimeObject* L_1 = L_0->___left;
		LeftObserver_t377F7B95EF932A705E6CCFA7A9431079D185E5C0* L_2 = (LeftObserver_t377F7B95EF932A705E6CCFA7A9431079D185E5C0*)il2cpp_codegen_object_new(il2cpp_rgctx_data(method->klass->rgctx_data, 8));
		((  void (*) (LeftObserver_t377F7B95EF932A705E6CCFA7A9431079D185E5C0*, ZipLatest_t777A5D749473B146BBD470A5C747557A16662122*, const RuntimeMethod*))il2cpp_codegen_get_direct_method_pointer(il2cpp_rgctx_method(method->klass->rgctx_data, 9)))(L_2, __this, il2cpp_rgctx_method(method->klass->rgctx_data, 9));
		RuntimeObject* L_3;
		L_3 = InterfaceFuncInvoker1< RuntimeObject*, RuntimeObject* >::Invoke(0, il2cpp_rgctx_data(method->klass->rgctx_data, 7), L_1, (RuntimeObject*)L_2);
		V_0 = L_3;
		ZipLatestObservable_3_tE37B6965C6368FA253319747EBFB3E094541DAD5* L_4 = *(ZipLatestObservable_3_tE37B6965C6368FA253319747EBFB3E094541DAD5**)il2cpp_codegen_get_instance_field_data_pointer(__this, il2cpp_rgctx_field(il2cpp_rgctx_data_no_init(method->klass->rgctx_data, 0),0));
		RuntimeObject* L_5 = L_4->___right;
		RightObserver_t77069675849CBAC48F3464B50F6ED69911536090* L_6 = (RightObserver_t77069675849CBAC48F3464B50F6ED69911536090*)il2cpp_codegen_object_new(il2cpp_rgctx_data(method->klass->rgctx_data, 13));
		((  void (*) (RightObserver_t77069675849CBAC48F3464B50F6ED69911536090*, ZipLatest_t777A5D749473B146BBD470A5C747557A16662122*, const RuntimeMethod*))il2cpp_codegen_get_direct_method_pointer(il2cpp_rgctx_method(method->klass->rgctx_data, 14)))(L_6, __this, il2cpp_rgctx_method(method->klass->rgctx_data, 14));
		RuntimeObject* L_7;
		L_7 = InterfaceFuncInvoker1< RuntimeObject*, RuntimeObject* >::Invoke(0, il2cpp_rgctx_data(method->klass->rgctx_data, 12), L_5, (RuntimeObject*)L_6);
		V_1 = L_7;
		RuntimeObject* L_8 = V_0;
		RuntimeObject* L_9 = V_1;
		RuntimeObject* L_10;
		L_10 = StableCompositeDisposable_Create_mC5D7D0BCEAA565FB2471FEC93F20772AD8E58BDE(L_8, L_9, NULL);
		return (RuntimeObject*)L_10;
	}
}
IL2CPP_EXTERN_C IL2CPP_METHOD_ATTR void ZipLatest_Publish_m886E1DD1CA3EF03F5FC2207E386509288FCE460E_gshared (ZipLatest_t777A5D749473B146BBD470A5C747557A16662122* __this, const RuntimeMethod* method) 
{
	const uint32_t SizeOf_TResult_t2A85512867D79CCFDCB0C71BC7E782DF95611DE5 = il2cpp_codegen_sizeof(il2cpp_rgctx_data_no_init(method->klass->rgctx_data, 23));
	const uint32_t SizeOf_TLeft_t6A3A36D78DFBB005D71AC233E097D275488B9641 = il2cpp_codegen_sizeof(il2cpp_rgctx_data_no_init(method->klass->rgctx_data, 1));
	const uint32_t SizeOf_TRight_t0954389F3253F9201D7AA2A7913C7C105969688C = il2cpp_codegen_sizeof(il2cpp_rgctx_data_no_init(method->klass->rgctx_data, 2));
	const Il2CppFullySharedGenericAny L_9 = alloca(SizeOf_TLeft_t6A3A36D78DFBB005D71AC233E097D275488B9641);
	const Il2CppFullySharedGenericAny L_10 = alloca(SizeOf_TRight_t0954389F3253F9201D7AA2A7913C7C105969688C);
	const Il2CppFullySharedGenericAny L_11 = alloca(SizeOf_TResult_t2A85512867D79CCFDCB0C71BC7E782DF95611DE5);
	const Il2CppFullySharedGenericAny L_15 = L_11;
	Il2CppFullySharedGenericAny V_0 = alloca(SizeOf_TResult_t2A85512867D79CCFDCB0C71BC7E782DF95611DE5);
	memset(V_0, 0, SizeOf_TResult_t2A85512867D79CCFDCB0C71BC7E782DF95611DE5);
	Exception_t* V_1 = NULL;
	il2cpp::utils::ExceptionSupportStack<RuntimeObject*, 1> __active_exceptions;
	{
		bool L_0 = *(bool*)il2cpp_codegen_get_instance_field_data_pointer(__this, il2cpp_rgctx_field(il2cpp_rgctx_data_no_init(method->klass->rgctx_data, 0),4));
		if (!L_0)
		{
			goto IL_0010;
		}
	}
	{
		bool L_1 = *(bool*)il2cpp_codegen_get_instance_field_data_pointer(__this, il2cpp_rgctx_field(il2cpp_rgctx_data_no_init(method->klass->rgctx_data, 0),3));
		if (!L_1)
		{
			goto IL_0020;
		}
	}

IL_0010:
	{
		bool L_2 = *(bool*)il2cpp_codegen_get_instance_field_data_pointer(__this, il2cpp_rgctx_field(il2cpp_rgctx_data_no_init(method->klass->rgctx_data, 0),7));
		if (!L_2)
		{
			goto IL_0037;
		}
	}
	{
		bool L_3 = *(bool*)il2cpp_codegen_get_instance_field_data_pointer(__this, il2cpp_rgctx_field(il2cpp_rgctx_data_no_init(method->klass->rgctx_data, 0),6));
		if (L_3)
		{
			goto IL_0037;
		}
	}

IL_0020:
	{
		auto __finallyBlock = il2cpp::utils::Finally([&]
		{

FINALLY_002f:
			{
				((  void (*) (OperatorObserverBase_2_t03084B3EF166D34362575D1C5D1D9F9A3E0A2D45*, const RuntimeMethod*))il2cpp_codegen_get_direct_method_pointer(il2cpp_rgctx_method(method->klass->rgctx_data, 20)))((OperatorObserverBase_2_t03084B3EF166D34362575D1C5D1D9F9A3E0A2D45*)__this, il2cpp_rgctx_method(method->klass->rgctx_data, 20));
				return;
			}
		});
		try
		{

IL_0020_1:
			RuntimeObject* L_4 = ((OperatorObserverBase_2_t03084B3EF166D34362575D1C5D1D9F9A3E0A2D45*)__this)->___observer;
			il2cpp_codegen_memory_barrier();
			InterfaceActionInvoker0::Invoke(0, il2cpp_rgctx_data(method->klass->rgctx_data, 3), L_4);
			goto IL_0036;
		}
		catch(Il2CppExceptionWrapper& e)
		{
			__finallyBlock.StoreException(e.ex);
		}
	}

IL_0036:
	{
		return;
	}

IL_0037:
	{
		bool L_5 = *(bool*)il2cpp_codegen_get_instance_field_data_pointer(__this, il2cpp_rgctx_field(il2cpp_rgctx_data_no_init(method->klass->rgctx_data, 0),3));
		if (!L_5)
		{
			goto IL_0047;
		}
	}
	{
		bool L_6 = *(bool*)il2cpp_codegen_get_instance_field_data_pointer(__this, il2cpp_rgctx_field(il2cpp_rgctx_data_no_init(method->klass->rgctx_data, 0),6));
		if (L_6)
		{
			goto IL_0048;
		}
	}

IL_0047:
	{
		return;
	}

IL_0048:
	try
	{

IL_0048_1:
		ZipLatestObservable_3_tE37B6965C6368FA253319747EBFB3E094541DAD5* L_7 = *(ZipLatestObservable_3_tE37B6965C6368FA253319747EBFB3E094541DAD5**)il2cpp_codegen_get_instance_field_data_pointer(__this, il2cpp_rgctx_field(il2cpp_rgctx_data_no_init(method->klass->rgctx_data, 0),0));
		Func_3_t009E60D2B88B8B844FB90881977A21CC70E688A4* L_8 = L_7->___selector;
		il2cpp_codegen_memcpy(L_9, il2cpp_codegen_get_instance_field_data_pointer(__this, il2cpp_rgctx_field(il2cpp_rgctx_data_no_init(method->klass->rgctx_data, 0),2)), SizeOf_TLeft_t6A3A36D78DFBB005D71AC233E097D275488B9641);
		il2cpp_codegen_memcpy(L_10, il2cpp_codegen_get_instance_field_data_pointer(__this, il2cpp_rgctx_field(il2cpp_rgctx_data_no_init(method->klass->rgctx_data, 0),5)), SizeOf_TRight_t0954389F3253F9201D7AA2A7913C7C105969688C);
		InvokerActionInvoker3< Il2CppFullySharedGenericAny, Il2CppFullySharedGenericAny, Il2CppFullySharedGenericAny* >::Invoke(il2cpp_codegen_get_direct_method_pointer(il2cpp_rgctx_method(method->klass->rgctx_data, 22)), il2cpp_rgctx_method(method->klass->rgctx_data, 22), L_8, (il2cpp_codegen_class_is_value_type(il2cpp_rgctx_data_no_init(method->klass->rgctx_data, 1)) ? L_9: *(void**)L_9), (il2cpp_codegen_class_is_value_type(il2cpp_rgctx_data_no_init(method->klass->rgctx_data, 2)) ? L_10: *(void**)L_10), (Il2CppFullySharedGenericAny*)L_11);
		il2cpp_codegen_memcpy(V_0, L_11, SizeOf_TResult_t2A85512867D79CCFDCB0C71BC7E782DF95611DE5);
		goto IL_0081;
	}
	catch(Il2CppExceptionWrapper& e)
	{
		if(il2cpp_codegen_class_is_assignable_from (((RuntimeClass*)il2cpp_codegen_initialize_runtime_metadata_inline((uintptr_t*)&Exception_t_il2cpp_TypeInfo_var)), il2cpp_codegen_object_class(e.ex)))
		{
			IL2CPP_PUSH_ACTIVE_EXCEPTION(e.ex);
			goto CATCH_0067;
		}
		throw e;
	}

CATCH_0067:
	{
		{
			Exception_t* L_12 = ((Exception_t*)IL2CPP_GET_ACTIVE_EXCEPTION(Exception_t*));;
			V_1 = L_12;
		}
		{
			auto __finallyBlock = il2cpp::utils::Finally([&]
			{

FINALLY_0078:
				{
					((  void (*) (OperatorObserverBase_2_t03084B3EF166D34362575D1C5D1D9F9A3E0A2D45*, const RuntimeMethod*))il2cpp_codegen_get_direct_method_pointer(il2cpp_rgctx_method(method->klass->rgctx_data, 20)))((OperatorObserverBase_2_t03084B3EF166D34362575D1C5D1D9F9A3E0A2D45*)__this, il2cpp_rgctx_method(method->klass->rgctx_data, 20));
					return;
				}
			});
			try
			{
				RuntimeObject* L_13 = ((OperatorObserverBase_2_t03084B3EF166D34362575D1C5D1D9F9A3E0A2D45*)__this)->___observer;
				il2cpp_codegen_memory_barrier();
				Exception_t* L_14 = V_1;
				InterfaceActionInvoker1< Exception_t* >::Invoke(1, il2cpp_rgctx_data(method->klass->rgctx_data, 3), L_13, L_14);
				goto IL_007f;
			}
			catch(Il2CppExceptionWrapper& e)
			{
				__finallyBlock.StoreException(e.ex);
			}
		}

IL_007f:
		{
			IL2CPP_POP_ACTIVE_EXCEPTION(Exception_t*);
			goto IL_00bc;
		}
	}

IL_0081:
	{
		il2cpp_codegen_memcpy(L_15, V_0, SizeOf_TResult_t2A85512867D79CCFDCB0C71BC7E782DF95611DE5);
		VirtualActionInvoker1Invoker< Il2CppFullySharedGenericAny >::Invoke(8, (OperatorObserverBase_2_t03084B3EF166D34362575D1C5D1D9F9A3E0A2D45*)__this, (il2cpp_codegen_class_is_value_type(il2cpp_rgctx_data_no_init(method->klass->rgctx_data, 23)) ? L_15: *(void**)L_15));
		il2cpp_codegen_write_instance_field_data<bool>(__this, il2cpp_rgctx_field(il2cpp_rgctx_data_no_init(method->klass->rgctx_data, 0),3), (bool)0);
		il2cpp_codegen_write_instance_field_data<bool>(__this, il2cpp_rgctx_field(il2cpp_rgctx_data_no_init(method->klass->rgctx_data, 0),6), (bool)0);
		bool L_16 = *(bool*)il2cpp_codegen_get_instance_field_data_pointer(__this, il2cpp_rgctx_field(il2cpp_rgctx_data_no_init(method->klass->rgctx_data, 0),4));
		if (L_16)
		{
			goto IL_00a6;
		}
	}
	{
		bool L_17 = *(bool*)il2cpp_codegen_get_instance_field_data_pointer(__this, il2cpp_rgctx_field(il2cpp_rgctx_data_no_init(method->klass->rgctx_data, 0),7));
		if (!L_17)
		{
			goto IL_00bc;
		}
	}

IL_00a6:
	{
		auto __finallyBlock = il2cpp::utils::Finally([&]
		{

FINALLY_00b5:
			{
				((  void (*) (OperatorObserverBase_2_t03084B3EF166D34362575D1C5D1D9F9A3E0A2D45*, const RuntimeMethod*))il2cpp_codegen_get_direct_method_pointer(il2cpp_rgctx_method(method->klass->rgctx_data, 20)))((OperatorObserverBase_2_t03084B3EF166D34362575D1C5D1D9F9A3E0A2D45*)__this, il2cpp_rgctx_method(method->klass->rgctx_data, 20));
				return;
			}
		});
		try
		{

IL_00a6_1:
			RuntimeObject* L_18 = ((OperatorObserverBase_2_t03084B3EF166D34362575D1C5D1D9F9A3E0A2D45*)__this)->___observer;
			il2cpp_codegen_memory_barrier();
			InterfaceActionInvoker0::Invoke(0, il2cpp_rgctx_data(method->klass->rgctx_data, 3), L_18);
			goto IL_00bc;
		}
		catch(Il2CppExceptionWrapper& e)
		{
			__finallyBlock.StoreException(e.ex);
		}
	}

IL_00bc:
	{
		return;
	}
}
IL2CPP_EXTERN_C IL2CPP_METHOD_ATTR void ZipLatest_OnNext_mCE41E0895D9299A577B21599DB54D975F35FCE3E_gshared (ZipLatest_t777A5D749473B146BBD470A5C747557A16662122* __this, Il2CppFullySharedGenericAny ___0_value, const RuntimeMethod* method) 
{
	const uint32_t SizeOf_TResult_t2A85512867D79CCFDCB0C71BC7E782DF95611DE5 = il2cpp_codegen_sizeof(il2cpp_rgctx_data_no_init(method->klass->rgctx_data, 23));
	const Il2CppFullySharedGenericAny L_1 = alloca(SizeOf_TResult_t2A85512867D79CCFDCB0C71BC7E782DF95611DE5);
	{
		RuntimeObject* L_0 = ((OperatorObserverBase_2_t03084B3EF166D34362575D1C5D1D9F9A3E0A2D45*)__this)->___observer;
		il2cpp_codegen_memory_barrier();
		il2cpp_codegen_memcpy(L_1, (il2cpp_codegen_class_is_value_type(il2cpp_rgctx_data_no_init(method->klass->rgctx_data, 23)) ? ___0_value : &___0_value), SizeOf_TResult_t2A85512867D79CCFDCB0C71BC7E782DF95611DE5);
		InterfaceActionInvoker1Invoker< Il2CppFullySharedGenericAny >::Invoke(2, il2cpp_rgctx_data(method->klass->rgctx_data, 3), L_0, (il2cpp_codegen_class_is_value_type(il2cpp_rgctx_data_no_init(method->klass->rgctx_data, 23)) ? L_1: *(void**)L_1));
		return;
	}
}
IL2CPP_EXTERN_C IL2CPP_METHOD_ATTR void ZipLatest_OnError_m188757F99812F8E2271D12E5EC3DC9273FCBAF0F_gshared (ZipLatest_t777A5D749473B146BBD470A5C747557A16662122* __this, Exception_t* ___0_error, const RuntimeMethod* method) 
{
	{
		auto __finallyBlock = il2cpp::utils::Finally([&]
		{

FINALLY_0010:
			{
				((  void (*) (OperatorObserverBase_2_t03084B3EF166D34362575D1C5D1D9F9A3E0A2D45*, const RuntimeMethod*))il2cpp_codegen_get_direct_method_pointer(il2cpp_rgctx_method(method->klass->rgctx_data, 20)))((OperatorObserverBase_2_t03084B3EF166D34362575D1C5D1D9F9A3E0A2D45*)__this, il2cpp_rgctx_method(method->klass->rgctx_data, 20));
				return;
			}
		});
		try
		{
			RuntimeObject* L_0 = ((OperatorObserverBase_2_t03084B3EF166D34362575D1C5D1D9F9A3E0A2D45*)__this)->___observer;
			il2cpp_codegen_memory_barrier();
			Exception_t* L_1 = ___0_error;
			InterfaceActionInvoker1< Exception_t* >::Invoke(1, il2cpp_rgctx_data(method->klass->rgctx_data, 3), L_0, L_1);
			goto IL_0017;
		}
		catch(Il2CppExceptionWrapper& e)
		{
			__finallyBlock.StoreException(e.ex);
		}
	}

IL_0017:
	{
		return;
	}
}
IL2CPP_EXTERN_C IL2CPP_METHOD_ATTR void ZipLatest_OnCompleted_m431630A318A38137B0478063709A610E52022E97_gshared (ZipLatest_t777A5D749473B146BBD470A5C747557A16662122* __this, const RuntimeMethod* method) 
{
	{
		auto __finallyBlock = il2cpp::utils::Finally([&]
		{

FINALLY_000f:
			{
				((  void (*) (OperatorObserverBase_2_t03084B3EF166D34362575D1C5D1D9F9A3E0A2D45*, const RuntimeMethod*))il2cpp_codegen_get_direct_method_pointer(il2cpp_rgctx_method(method->klass->rgctx_data, 20)))((OperatorObserverBase_2_t03084B3EF166D34362575D1C5D1D9F9A3E0A2D45*)__this, il2cpp_rgctx_method(method->klass->rgctx_data, 20));
				return;
			}
		});
		try
		{
			RuntimeObject* L_0 = ((OperatorObserverBase_2_t03084B3EF166D34362575D1C5D1D9F9A3E0A2D45*)__this)->___observer;
			il2cpp_codegen_memory_barrier();
			InterfaceActionInvoker0::Invoke(0, il2cpp_rgctx_data(method->klass->rgctx_data, 3), L_0);
			goto IL_0016;
		}
		catch(Il2CppExceptionWrapper& e)
		{
			__finallyBlock.StoreException(e.ex);
		}
	}

IL_0016:
	{
		return;
	}
}
#ifdef __clang__
#pragma clang diagnostic pop
#endif
#ifdef __clang__
#pragma clang diagnostic push
#pragma clang diagnostic ignored "-Winvalid-offsetof"
#pragma clang diagnostic ignored "-Wunused-variable"
#endif
IL2CPP_EXTERN_C IL2CPP_METHOD_ATTR void ZipLatest__ctor_m4868BD8FB3603F3E46E36205CB4CF9100E9CE925_gshared (ZipLatest_tDE3E7489B933D2C6757A536580D90B930A7CCC4F* __this, int32_t ___0_length, ZipLatestObservable_4_t04855BACCBD1D96AAFD063B2F831F860BF6C3259* ___1_parent, RuntimeObject* ___2_observer, RuntimeObject* ___3_cancel, const RuntimeMethod* method) 
{
	static bool s_Il2CppMethodInitialized;
	if (!s_Il2CppMethodInitialized)
	{
		il2cpp_codegen_initialize_runtime_metadata((uintptr_t*)&RuntimeObject_il2cpp_TypeInfo_var);
		s_Il2CppMethodInitialized = true;
	}
	{
		RuntimeObject* L_0 = (RuntimeObject*)il2cpp_codegen_object_new(RuntimeObject_il2cpp_TypeInfo_var);
		Object__ctor_mE837C6B9FA8C6D5D109F4B2EC885D79919AC0EA2(L_0, NULL);
		__this->___gate = L_0;
		Il2CppCodeGenWriteBarrier((void**)(&__this->___gate), (void*)L_0);
		int32_t L_1 = ___0_length;
		RuntimeObject* L_2 = ___2_observer;
		RuntimeObject* L_3 = ___3_cancel;
		((  void (*) (NthZipLatestObserverBase_1_t55CA24F5E62E448637488B2CC8A70FAB76DCF2C7*, int32_t, RuntimeObject*, RuntimeObject*, const RuntimeMethod*))il2cpp_codegen_get_direct_method_pointer(il2cpp_rgctx_method(method->klass->rgctx_data, 2)))((NthZipLatestObserverBase_1_t55CA24F5E62E448637488B2CC8A70FAB76DCF2C7*)__this, L_1, L_2, L_3, il2cpp_rgctx_method(method->klass->rgctx_data, 2));
		ZipLatestObservable_4_t04855BACCBD1D96AAFD063B2F831F860BF6C3259* L_4 = ___1_parent;
		__this->___parent = L_4;
		Il2CppCodeGenWriteBarrier((void**)(&__this->___parent), (void*)L_4);
		return;
	}
}
IL2CPP_EXTERN_C IL2CPP_METHOD_ATTR RuntimeObject* ZipLatest_Run_mF4EA4804BAF6C2979B8F3085071072D15C0EC925_gshared (ZipLatest_tDE3E7489B933D2C6757A536580D90B930A7CCC4F* __this, const RuntimeMethod* method) 
{
	RuntimeObject* V_0 = NULL;
	RuntimeObject* V_1 = NULL;
	RuntimeObject* V_2 = NULL;
	{
		RuntimeObject* L_0 = __this->___gate;
		ZipLatestObserver_1_t2775504DC0FA5150EE5EA0DEA2627EB47CADEB3C* L_1 = (ZipLatestObserver_1_t2775504DC0FA5150EE5EA0DEA2627EB47CADEB3C*)il2cpp_codegen_object_new(il2cpp_rgctx_data(method->klass->rgctx_data, 6));
		((  void (*) (ZipLatestObserver_1_t2775504DC0FA5150EE5EA0DEA2627EB47CADEB3C*, RuntimeObject*, RuntimeObject*, int32_t, const RuntimeMethod*))il2cpp_codegen_get_direct_method_pointer(il2cpp_rgctx_method(method->klass->rgctx_data, 7)))(L_1, L_0, (RuntimeObject*)__this, 0, il2cpp_rgctx_method(method->klass->rgctx_data, 7));
		__this->___c1 = L_1;
		Il2CppCodeGenWriteBarrier((void**)(&__this->___c1), (void*)L_1);
		RuntimeObject* L_2 = __this->___gate;
		ZipLatestObserver_1_t2775504DC0FA5150EE5EA0DEA2627EB47CADEB3C* L_3 = (ZipLatestObserver_1_t2775504DC0FA5150EE5EA0DEA2627EB47CADEB3C*)il2cpp_codegen_object_new(il2cpp_rgctx_data(method->klass->rgctx_data, 8));
		((  void (*) (ZipLatestObserver_1_t2775504DC0FA5150EE5EA0DEA2627EB47CADEB3C*, RuntimeObject*, RuntimeObject*, int32_t, const RuntimeMethod*))il2cpp_codegen_get_direct_method_pointer(il2cpp_rgctx_method(method->klass->rgctx_data, 9)))(L_3, L_2, (RuntimeObject*)__this, 1, il2cpp_rgctx_method(method->klass->rgctx_data, 9));
		__this->___c2 = L_3;
		Il2CppCodeGenWriteBarrier((void**)(&__this->___c2), (void*)L_3);
		RuntimeObject* L_4 = __this->___gate;
		ZipLatestObserver_1_t2775504DC0FA5150EE5EA0DEA2627EB47CADEB3C* L_5 = (ZipLatestObserver_1_t2775504DC0FA5150EE5EA0DEA2627EB47CADEB3C*)il2cpp_codegen_object_new(il2cpp_rgctx_data(method->klass->rgctx_data, 10));
		((  void (*) (ZipLatestObserver_1_t2775504DC0FA5150EE5EA0DEA2627EB47CADEB3C*, RuntimeObject*, RuntimeObject*, int32_t, const RuntimeMethod*))il2cpp_codegen_get_direct_method_pointer(il2cpp_rgctx_method(method->klass->rgctx_data, 11)))(L_5, L_4, (RuntimeObject*)__this, 2, il2cpp_rgctx_method(method->klass->rgctx_data, 11));
		__this->___c3 = L_5;
		Il2CppCodeGenWriteBarrier((void**)(&__this->___c3), (void*)L_5);
		ZipLatestObservable_4_t04855BACCBD1D96AAFD063B2F831F860BF6C3259* L_6 = __this->___parent;
		RuntimeObject* L_7 = L_6->___source1;
		ZipLatestObserver_1_t2775504DC0FA5150EE5EA0DEA2627EB47CADEB3C* L_8 = __this->___c1;
		RuntimeObject* L_9;
		L_9 = InterfaceFuncInvoker1< RuntimeObject*, RuntimeObject* >::Invoke(0, il2cpp_rgctx_data(method->klass->rgctx_data, 12), L_7, (RuntimeObject*)L_8);
		V_0 = L_9;
		ZipLatestObservable_4_t04855BACCBD1D96AAFD063B2F831F860BF6C3259* L_10 = __this->___parent;
		RuntimeObject* L_11 = L_10->___source2;
		ZipLatestObserver_1_t2775504DC0FA5150EE5EA0DEA2627EB47CADEB3C* L_12 = __this->___c2;
		RuntimeObject* L_13;
		L_13 = InterfaceFuncInvoker1< RuntimeObject*, RuntimeObject* >::Invoke(0, il2cpp_rgctx_data(method->klass->rgctx_data, 15), L_11, (RuntimeObject*)L_12);
		V_1 = L_13;
		ZipLatestObservable_4_t04855BACCBD1D96AAFD063B2F831F860BF6C3259* L_14 = __this->___parent;
		RuntimeObject* L_15 = L_14->___source3;
		ZipLatestObserver_1_t2775504DC0FA5150EE5EA0DEA2627EB47CADEB3C* L_16 = __this->___c3;
		RuntimeObject* L_17;
		L_17 = InterfaceFuncInvoker1< RuntimeObject*, RuntimeObject* >::Invoke(0, il2cpp_rgctx_data(method->klass->rgctx_data, 18), L_15, (RuntimeObject*)L_16);
		V_2 = L_17;
		RuntimeObject* L_18 = V_0;
		RuntimeObject* L_19 = V_1;
		RuntimeObject* L_20 = V_2;
		RuntimeObject* L_21;
		L_21 = StableCompositeDisposable_Create_m6FD9151E316A10B936D128C23B111EFAE43117D9(L_18, L_19, L_20, NULL);
		return (RuntimeObject*)L_21;
	}
}
IL2CPP_EXTERN_C IL2CPP_METHOD_ATTR void ZipLatest_GetResult_mE7165FC7CC3A6729E6F03D986EDA7DBF97A2003C_gshared (ZipLatest_tDE3E7489B933D2C6757A536580D90B930A7CCC4F* __this, Il2CppFullySharedGenericAny* il2cppRetVal, const RuntimeMethod* method) 
{
	const uint32_t SizeOf_TR_t2E93512EAB62B2B7A8A7F2535DA76E4F5E78C180 = il2cpp_codegen_sizeof(il2cpp_rgctx_data_no_init(method->klass->rgctx_data, 29));
	const uint32_t SizeOf_T1_t759134E422CF7DB2B996D44D637E6D6AC73346FC = il2cpp_codegen_sizeof(il2cpp_rgctx_data_no_init(method->klass->rgctx_data, 23));
	const Il2CppFullySharedGenericAny L_3 = alloca(SizeOf_T1_t759134E422CF7DB2B996D44D637E6D6AC73346FC);
	const uint32_t SizeOf_T2_t769DBAB46FB7348D2CFD46EC383E5DB139EA9564 = il2cpp_codegen_sizeof(il2cpp_rgctx_data_no_init(method->klass->rgctx_data, 25));
	const Il2CppFullySharedGenericAny L_5 = alloca(SizeOf_T2_t769DBAB46FB7348D2CFD46EC383E5DB139EA9564);
	const uint32_t SizeOf_T3_tA87E3B9ED86AD6E8A7E2BB1182710C3E387BB0CD = il2cpp_codegen_sizeof(il2cpp_rgctx_data_no_init(method->klass->rgctx_data, 27));
	const Il2CppFullySharedGenericAny L_7 = alloca(SizeOf_T3_tA87E3B9ED86AD6E8A7E2BB1182710C3E387BB0CD);
	const Il2CppFullySharedGenericAny L_8 = alloca(SizeOf_TR_t2E93512EAB62B2B7A8A7F2535DA76E4F5E78C180);
	{
		ZipLatestObservable_4_t04855BACCBD1D96AAFD063B2F831F860BF6C3259* L_0 = __this->___parent;
		ZipLatestFunc_4_tA0B7B14C866A44395EB6FE693D4D84426D67C53E* L_1 = L_0->___resultSelector;
		ZipLatestObserver_1_t2775504DC0FA5150EE5EA0DEA2627EB47CADEB3C* L_2 = __this->___c1;
		InvokerActionInvoker1< Il2CppFullySharedGenericAny* >::Invoke(il2cpp_codegen_get_direct_method_pointer(il2cpp_rgctx_method(method->klass->rgctx_data, 22)), il2cpp_rgctx_method(method->klass->rgctx_data, 22), L_2, (Il2CppFullySharedGenericAny*)L_3);
		ZipLatestObserver_1_t2775504DC0FA5150EE5EA0DEA2627EB47CADEB3C* L_4 = __this->___c2;
		InvokerActionInvoker1< Il2CppFullySharedGenericAny* >::Invoke(il2cpp_codegen_get_direct_method_pointer(il2cpp_rgctx_method(method->klass->rgctx_data, 24)), il2cpp_rgctx_method(method->klass->rgctx_data, 24), L_4, (Il2CppFullySharedGenericAny*)L_5);
		ZipLatestObserver_1_t2775504DC0FA5150EE5EA0DEA2627EB47CADEB3C* L_6 = __this->___c3;
		InvokerActionInvoker1< Il2CppFullySharedGenericAny* >::Invoke(il2cpp_codegen_get_direct_method_pointer(il2cpp_rgctx_method(method->klass->rgctx_data, 26)), il2cpp_rgctx_method(method->klass->rgctx_data, 26), L_6, (Il2CppFullySharedGenericAny*)L_7);
		InvokerActionInvoker4< Il2CppFullySharedGenericAny, Il2CppFullySharedGenericAny, Il2CppFullySharedGenericAny, Il2CppFullySharedGenericAny* >::Invoke(il2cpp_codegen_get_direct_method_pointer(il2cpp_rgctx_method(method->klass->rgctx_data, 28)), il2cpp_rgctx_method(method->klass->rgctx_data, 28), L_1, (il2cpp_codegen_class_is_value_type(il2cpp_rgctx_data_no_init(method->klass->rgctx_data, 23)) ? L_3: *(void**)L_3), (il2cpp_codegen_class_is_value_type(il2cpp_rgctx_data_no_init(method->klass->rgctx_data, 25)) ? L_5: *(void**)L_5), (il2cpp_codegen_class_is_value_type(il2cpp_rgctx_data_no_init(method->klass->rgctx_data, 27)) ? L_7: *(void**)L_7), (Il2CppFullySharedGenericAny*)L_8);
		il2cpp_codegen_memcpy(il2cppRetVal, L_8, SizeOf_TR_t2E93512EAB62B2B7A8A7F2535DA76E4F5E78C180);
		return;
	}
}
IL2CPP_EXTERN_C IL2CPP_METHOD_ATTR void ZipLatest_OnNext_m5300D49110AC40724B4DDB2AA96CE9524F8F9F78_gshared (ZipLatest_tDE3E7489B933D2C6757A536580D90B930A7CCC4F* __this, Il2CppFullySharedGenericAny ___0_value, const RuntimeMethod* method) 
{
	const uint32_t SizeOf_TR_t2E93512EAB62B2B7A8A7F2535DA76E4F5E78C180 = il2cpp_codegen_sizeof(il2cpp_rgctx_data_no_init(method->klass->rgctx_data, 29));
	const Il2CppFullySharedGenericAny L_1 = alloca(SizeOf_TR_t2E93512EAB62B2B7A8A7F2535DA76E4F5E78C180);
	{
		RuntimeObject* L_0 = ((OperatorObserverBase_2_t03084B3EF166D34362575D1C5D1D9F9A3E0A2D45*)__this)->___observer;
		il2cpp_codegen_memory_barrier();
		il2cpp_codegen_memcpy(L_1, (il2cpp_codegen_class_is_value_type(il2cpp_rgctx_data_no_init(method->klass->rgctx_data, 29)) ? ___0_value : &___0_value), SizeOf_TR_t2E93512EAB62B2B7A8A7F2535DA76E4F5E78C180);
		InterfaceActionInvoker1Invoker< Il2CppFullySharedGenericAny >::Invoke(2, il2cpp_rgctx_data(method->klass->rgctx_data, 1), L_0, (il2cpp_codegen_class_is_value_type(il2cpp_rgctx_data_no_init(method->klass->rgctx_data, 29)) ? L_1: *(void**)L_1));
		return;
	}
}
IL2CPP_EXTERN_C IL2CPP_METHOD_ATTR void ZipLatest_OnError_mF7EA8C844D9CC4E37B61D63888F9C710744E5054_gshared (ZipLatest_tDE3E7489B933D2C6757A536580D90B930A7CCC4F* __this, Exception_t* ___0_error, const RuntimeMethod* method) 
{
	{
		auto __finallyBlock = il2cpp::utils::Finally([&]
		{

FINALLY_0010:
			{
				((  void (*) (OperatorObserverBase_2_t03084B3EF166D34362575D1C5D1D9F9A3E0A2D45*, const RuntimeMethod*))il2cpp_codegen_get_direct_method_pointer(il2cpp_rgctx_method(method->klass->rgctx_data, 34)))((OperatorObserverBase_2_t03084B3EF166D34362575D1C5D1D9F9A3E0A2D45*)__this, il2cpp_rgctx_method(method->klass->rgctx_data, 34));
				return;
			}
		});
		try
		{
			RuntimeObject* L_0 = ((OperatorObserverBase_2_t03084B3EF166D34362575D1C5D1D9F9A3E0A2D45*)__this)->___observer;
			il2cpp_codegen_memory_barrier();
			Exception_t* L_1 = ___0_error;
			InterfaceActionInvoker1< Exception_t* >::Invoke(1, il2cpp_rgctx_data(method->klass->rgctx_data, 1), L_0, L_1);
			goto IL_0017;
		}
		catch(Il2CppExceptionWrapper& e)
		{
			__finallyBlock.StoreException(e.ex);
		}
	}

IL_0017:
	{
		return;
	}
}
IL2CPP_EXTERN_C IL2CPP_METHOD_ATTR void ZipLatest_OnCompleted_m83D97F079737A684C87934615009619F2F545547_gshared (ZipLatest_tDE3E7489B933D2C6757A536580D90B930A7CCC4F* __this, const RuntimeMethod* method) 
{
	{
		auto __finallyBlock = il2cpp::utils::Finally([&]
		{

FINALLY_000f:
			{
				((  void (*) (OperatorObserverBase_2_t03084B3EF166D34362575D1C5D1D9F9A3E0A2D45*, const RuntimeMethod*))il2cpp_codegen_get_direct_method_pointer(il2cpp_rgctx_method(method->klass->rgctx_data, 34)))((OperatorObserverBase_2_t03084B3EF166D34362575D1C5D1D9F9A3E0A2D45*)__this, il2cpp_rgctx_method(method->klass->rgctx_data, 34));
				return;
			}
		});
		try
		{
			RuntimeObject* L_0 = ((OperatorObserverBase_2_t03084B3EF166D34362575D1C5D1D9F9A3E0A2D45*)__this)->___observer;
			il2cpp_codegen_memory_barrier();
			InterfaceActionInvoker0::Invoke(0, il2cpp_rgctx_data(method->klass->rgctx_data, 1), L_0);
			goto IL_0016;
		}
		catch(Il2CppExceptionWrapper& e)
		{
			__finallyBlock.StoreException(e.ex);
		}
	}

IL_0016:
	{
		return;
	}
}
#ifdef __clang__
#pragma clang diagnostic pop
#endif
#ifdef __clang__
#pragma clang diagnostic push
#pragma clang diagnostic ignored "-Winvalid-offsetof"
#pragma clang diagnostic ignored "-Wunused-variable"
#endif
IL2CPP_EXTERN_C IL2CPP_METHOD_ATTR void ZipLatest__ctor_m245B793F036F8604C9FC84F46E7519F22CA138CC_gshared (ZipLatest_t1987AB104BC626BB406DF9F1A99B118949A32B26* __this, int32_t ___0_length, ZipLatestObservable_5_tD954A332C8D838E064CABD7EBCCB86826F5FBAFE* ___1_parent, RuntimeObject* ___2_observer, RuntimeObject* ___3_cancel, const RuntimeMethod* method) 
{
	static bool s_Il2CppMethodInitialized;
	if (!s_Il2CppMethodInitialized)
	{
		il2cpp_codegen_initialize_runtime_metadata((uintptr_t*)&RuntimeObject_il2cpp_TypeInfo_var);
		s_Il2CppMethodInitialized = true;
	}
	{
		RuntimeObject* L_0 = (RuntimeObject*)il2cpp_codegen_object_new(RuntimeObject_il2cpp_TypeInfo_var);
		Object__ctor_mE837C6B9FA8C6D5D109F4B2EC885D79919AC0EA2(L_0, NULL);
		__this->___gate = L_0;
		Il2CppCodeGenWriteBarrier((void**)(&__this->___gate), (void*)L_0);
		int32_t L_1 = ___0_length;
		RuntimeObject* L_2 = ___2_observer;
		RuntimeObject* L_3 = ___3_cancel;
		((  void (*) (NthZipLatestObserverBase_1_t55CA24F5E62E448637488B2CC8A70FAB76DCF2C7*, int32_t, RuntimeObject*, RuntimeObject*, const RuntimeMethod*))il2cpp_codegen_get_direct_method_pointer(il2cpp_rgctx_method(method->klass->rgctx_data, 2)))((NthZipLatestObserverBase_1_t55CA24F5E62E448637488B2CC8A70FAB76DCF2C7*)__this, L_1, L_2, L_3, il2cpp_rgctx_method(method->klass->rgctx_data, 2));
		ZipLatestObservable_5_tD954A332C8D838E064CABD7EBCCB86826F5FBAFE* L_4 = ___1_parent;
		__this->___parent = L_4;
		Il2CppCodeGenWriteBarrier((void**)(&__this->___parent), (void*)L_4);
		return;
	}
}
IL2CPP_EXTERN_C IL2CPP_METHOD_ATTR RuntimeObject* ZipLatest_Run_mEF827B77954385ACA18AD302049DF1E5BE274705_gshared (ZipLatest_t1987AB104BC626BB406DF9F1A99B118949A32B26* __this, const RuntimeMethod* method) 
{
	RuntimeObject* V_0 = NULL;
	RuntimeObject* V_1 = NULL;
	RuntimeObject* V_2 = NULL;
	RuntimeObject* V_3 = NULL;
	{
		RuntimeObject* L_0 = __this->___gate;
		ZipLatestObserver_1_t2775504DC0FA5150EE5EA0DEA2627EB47CADEB3C* L_1 = (ZipLatestObserver_1_t2775504DC0FA5150EE5EA0DEA2627EB47CADEB3C*)il2cpp_codegen_object_new(il2cpp_rgctx_data(method->klass->rgctx_data, 6));
		((  void (*) (ZipLatestObserver_1_t2775504DC0FA5150EE5EA0DEA2627EB47CADEB3C*, RuntimeObject*, RuntimeObject*, int32_t, const RuntimeMethod*))il2cpp_codegen_get_direct_method_pointer(il2cpp_rgctx_method(method->klass->rgctx_data, 7)))(L_1, L_0, (RuntimeObject*)__this, 0, il2cpp_rgctx_method(method->klass->rgctx_data, 7));
		__this->___c1 = L_1;
		Il2CppCodeGenWriteBarrier((void**)(&__this->___c1), (void*)L_1);
		RuntimeObject* L_2 = __this->___gate;
		ZipLatestObserver_1_t2775504DC0FA5150EE5EA0DEA2627EB47CADEB3C* L_3 = (ZipLatestObserver_1_t2775504DC0FA5150EE5EA0DEA2627EB47CADEB3C*)il2cpp_codegen_object_new(il2cpp_rgctx_data(method->klass->rgctx_data, 8));
		((  void (*) (ZipLatestObserver_1_t2775504DC0FA5150EE5EA0DEA2627EB47CADEB3C*, RuntimeObject*, RuntimeObject*, int32_t, const RuntimeMethod*))il2cpp_codegen_get_direct_method_pointer(il2cpp_rgctx_method(method->klass->rgctx_data, 9)))(L_3, L_2, (RuntimeObject*)__this, 1, il2cpp_rgctx_method(method->klass->rgctx_data, 9));
		__this->___c2 = L_3;
		Il2CppCodeGenWriteBarrier((void**)(&__this->___c2), (void*)L_3);
		RuntimeObject* L_4 = __this->___gate;
		ZipLatestObserver_1_t2775504DC0FA5150EE5EA0DEA2627EB47CADEB3C* L_5 = (ZipLatestObserver_1_t2775504DC0FA5150EE5EA0DEA2627EB47CADEB3C*)il2cpp_codegen_object_new(il2cpp_rgctx_data(method->klass->rgctx_data, 10));
		((  void (*) (ZipLatestObserver_1_t2775504DC0FA5150EE5EA0DEA2627EB47CADEB3C*, RuntimeObject*, RuntimeObject*, int32_t, const RuntimeMethod*))il2cpp_codegen_get_direct_method_pointer(il2cpp_rgctx_method(method->klass->rgctx_data, 11)))(L_5, L_4, (RuntimeObject*)__this, 2, il2cpp_rgctx_method(method->klass->rgctx_data, 11));
		__this->___c3 = L_5;
		Il2CppCodeGenWriteBarrier((void**)(&__this->___c3), (void*)L_5);
		RuntimeObject* L_6 = __this->___gate;
		ZipLatestObserver_1_t2775504DC0FA5150EE5EA0DEA2627EB47CADEB3C* L_7 = (ZipLatestObserver_1_t2775504DC0FA5150EE5EA0DEA2627EB47CADEB3C*)il2cpp_codegen_object_new(il2cpp_rgctx_data(method->klass->rgctx_data, 12));
		((  void (*) (ZipLatestObserver_1_t2775504DC0FA5150EE5EA0DEA2627EB47CADEB3C*, RuntimeObject*, RuntimeObject*, int32_t, const RuntimeMethod*))il2cpp_codegen_get_direct_method_pointer(il2cpp_rgctx_method(method->klass->rgctx_data, 13)))(L_7, L_6, (RuntimeObject*)__this, 3, il2cpp_rgctx_method(method->klass->rgctx_data, 13));
		__this->___c4 = L_7;
		Il2CppCodeGenWriteBarrier((void**)(&__this->___c4), (void*)L_7);
		ZipLatestObservable_5_tD954A332C8D838E064CABD7EBCCB86826F5FBAFE* L_8 = __this->___parent;
		RuntimeObject* L_9 = L_8->___source1;
		ZipLatestObserver_1_t2775504DC0FA5150EE5EA0DEA2627EB47CADEB3C* L_10 = __this->___c1;
		RuntimeObject* L_11;
		L_11 = InterfaceFuncInvoker1< RuntimeObject*, RuntimeObject* >::Invoke(0, il2cpp_rgctx_data(method->klass->rgctx_data, 14), L_9, (RuntimeObject*)L_10);
		V_0 = L_11;
		ZipLatestObservable_5_tD954A332C8D838E064CABD7EBCCB86826F5FBAFE* L_12 = __this->___parent;
		RuntimeObject* L_13 = L_12->___source2;
		ZipLatestObserver_1_t2775504DC0FA5150EE5EA0DEA2627EB47CADEB3C* L_14 = __this->___c2;
		RuntimeObject* L_15;
		L_15 = InterfaceFuncInvoker1< RuntimeObject*, RuntimeObject* >::Invoke(0, il2cpp_rgctx_data(method->klass->rgctx_data, 17), L_13, (RuntimeObject*)L_14);
		V_1 = L_15;
		ZipLatestObservable_5_tD954A332C8D838E064CABD7EBCCB86826F5FBAFE* L_16 = __this->___parent;
		RuntimeObject* L_17 = L_16->___source3;
		ZipLatestObserver_1_t2775504DC0FA5150EE5EA0DEA2627EB47CADEB3C* L_18 = __this->___c3;
		RuntimeObject* L_19;
		L_19 = InterfaceFuncInvoker1< RuntimeObject*, RuntimeObject* >::Invoke(0, il2cpp_rgctx_data(method->klass->rgctx_data, 20), L_17, (RuntimeObject*)L_18);
		V_2 = L_19;
		ZipLatestObservable_5_tD954A332C8D838E064CABD7EBCCB86826F5FBAFE* L_20 = __this->___parent;
		RuntimeObject* L_21 = L_20->___source4;
		ZipLatestObserver_1_t2775504DC0FA5150EE5EA0DEA2627EB47CADEB3C* L_22 = __this->___c4;
		RuntimeObject* L_23;
		L_23 = InterfaceFuncInvoker1< RuntimeObject*, RuntimeObject* >::Invoke(0, il2cpp_rgctx_data(method->klass->rgctx_data, 23), L_21, (RuntimeObject*)L_22);
		V_3 = L_23;
		RuntimeObject* L_24 = V_0;
		RuntimeObject* L_25 = V_1;
		RuntimeObject* L_26 = V_2;
		RuntimeObject* L_27 = V_3;
		RuntimeObject* L_28;
		L_28 = StableCompositeDisposable_Create_m25CCAE99C60B98678414E18EAB72F0F99DEA8D32(L_24, L_25, L_26, L_27, NULL);
		return (RuntimeObject*)L_28;
	}
}
IL2CPP_EXTERN_C IL2CPP_METHOD_ATTR void ZipLatest_GetResult_m79D08696364CDB265D402F338EEA984FB02E6D10_gshared (ZipLatest_t1987AB104BC626BB406DF9F1A99B118949A32B26* __this, Il2CppFullySharedGenericAny* il2cppRetVal, const RuntimeMethod* method) 
{
	const uint32_t SizeOf_TR_t64C42CF634D10375B0717418E1618B07501CB28D = il2cpp_codegen_sizeof(il2cpp_rgctx_data_no_init(method->klass->rgctx_data, 36));
	const uint32_t SizeOf_T1_tDB5BAE8AB58CCBC19F5AFEA093680E83A1E7B50F = il2cpp_codegen_sizeof(il2cpp_rgctx_data_no_init(method->klass->rgctx_data, 28));
	const Il2CppFullySharedGenericAny L_3 = alloca(SizeOf_T1_tDB5BAE8AB58CCBC19F5AFEA093680E83A1E7B50F);
	const uint32_t SizeOf_T2_t709515C8B88E60BA43A6D004E8DD7074C0E71CB2 = il2cpp_codegen_sizeof(il2cpp_rgctx_data_no_init(method->klass->rgctx_data, 30));
	const Il2CppFullySharedGenericAny L_5 = alloca(SizeOf_T2_t709515C8B88E60BA43A6D004E8DD7074C0E71CB2);
	const uint32_t SizeOf_T3_t95B43103695ED053BDAA93EF19266AC5F96CD844 = il2cpp_codegen_sizeof(il2cpp_rgctx_data_no_init(method->klass->rgctx_data, 32));
	const Il2CppFullySharedGenericAny L_7 = alloca(SizeOf_T3_t95B43103695ED053BDAA93EF19266AC5F96CD844);
	const uint32_t SizeOf_T4_t825FB65D0AAB6385335FFC30E429020E95B01B06 = il2cpp_codegen_sizeof(il2cpp_rgctx_data_no_init(method->klass->rgctx_data, 34));
	const Il2CppFullySharedGenericAny L_9 = alloca(SizeOf_T4_t825FB65D0AAB6385335FFC30E429020E95B01B06);
	const Il2CppFullySharedGenericAny L_10 = alloca(SizeOf_TR_t64C42CF634D10375B0717418E1618B07501CB28D);
	{
		ZipLatestObservable_5_tD954A332C8D838E064CABD7EBCCB86826F5FBAFE* L_0 = __this->___parent;
		ZipLatestFunc_5_tB507FE69E7F829A321DBD7AD344C4E8AEC83A5C0* L_1 = L_0->___resultSelector;
		ZipLatestObserver_1_t2775504DC0FA5150EE5EA0DEA2627EB47CADEB3C* L_2 = __this->___c1;
		InvokerActionInvoker1< Il2CppFullySharedGenericAny* >::Invoke(il2cpp_codegen_get_direct_method_pointer(il2cpp_rgctx_method(method->klass->rgctx_data, 27)), il2cpp_rgctx_method(method->klass->rgctx_data, 27), L_2, (Il2CppFullySharedGenericAny*)L_3);
		ZipLatestObserver_1_t2775504DC0FA5150EE5EA0DEA2627EB47CADEB3C* L_4 = __this->___c2;
		InvokerActionInvoker1< Il2CppFullySharedGenericAny* >::Invoke(il2cpp_codegen_get_direct_method_pointer(il2cpp_rgctx_method(method->klass->rgctx_data, 29)), il2cpp_rgctx_method(method->klass->rgctx_data, 29), L_4, (Il2CppFullySharedGenericAny*)L_5);
		ZipLatestObserver_1_t2775504DC0FA5150EE5EA0DEA2627EB47CADEB3C* L_6 = __this->___c3;
		InvokerActionInvoker1< Il2CppFullySharedGenericAny* >::Invoke(il2cpp_codegen_get_direct_method_pointer(il2cpp_rgctx_method(method->klass->rgctx_data, 31)), il2cpp_rgctx_method(method->klass->rgctx_data, 31), L_6, (Il2CppFullySharedGenericAny*)L_7);
		ZipLatestObserver_1_t2775504DC0FA5150EE5EA0DEA2627EB47CADEB3C* L_8 = __this->___c4;
		InvokerActionInvoker1< Il2CppFullySharedGenericAny* >::Invoke(il2cpp_codegen_get_direct_method_pointer(il2cpp_rgctx_method(method->klass->rgctx_data, 33)), il2cpp_rgctx_method(method->klass->rgctx_data, 33), L_8, (Il2CppFullySharedGenericAny*)L_9);
		InvokerActionInvoker5< Il2CppFullySharedGenericAny, Il2CppFullySharedGenericAny, Il2CppFullySharedGenericAny, Il2CppFullySharedGenericAny, Il2CppFullySharedGenericAny* >::Invoke(il2cpp_codegen_get_direct_method_pointer(il2cpp_rgctx_method(method->klass->rgctx_data, 35)), il2cpp_rgctx_method(method->klass->rgctx_data, 35), L_1, (il2cpp_codegen_class_is_value_type(il2cpp_rgctx_data_no_init(method->klass->rgctx_data, 28)) ? L_3: *(void**)L_3), (il2cpp_codegen_class_is_value_type(il2cpp_rgctx_data_no_init(method->klass->rgctx_data, 30)) ? L_5: *(void**)L_5), (il2cpp_codegen_class_is_value_type(il2cpp_rgctx_data_no_init(method->klass->rgctx_data, 32)) ? L_7: *(void**)L_7), (il2cpp_codegen_class_is_value_type(il2cpp_rgctx_data_no_init(method->klass->rgctx_data, 34)) ? L_9: *(void**)L_9), (Il2CppFullySharedGenericAny*)L_10);
		il2cpp_codegen_memcpy(il2cppRetVal, L_10, SizeOf_TR_t64C42CF634D10375B0717418E1618B07501CB28D);
		return;
	}
}
IL2CPP_EXTERN_C IL2CPP_METHOD_ATTR void ZipLatest_OnNext_m19966E10529FC3216C65D4D6E4A0A6E17BAD4F2C_gshared (ZipLatest_t1987AB104BC626BB406DF9F1A99B118949A32B26* __this, Il2CppFullySharedGenericAny ___0_value, const RuntimeMethod* method) 
{
	const uint32_t SizeOf_TR_t64C42CF634D10375B0717418E1618B07501CB28D = il2cpp_codegen_sizeof(il2cpp_rgctx_data_no_init(method->klass->rgctx_data, 36));
	const Il2CppFullySharedGenericAny L_1 = alloca(SizeOf_TR_t64C42CF634D10375B0717418E1618B07501CB28D);
	{
		RuntimeObject* L_0 = ((OperatorObserverBase_2_t03084B3EF166D34362575D1C5D1D9F9A3E0A2D45*)__this)->___observer;
		il2cpp_codegen_memory_barrier();
		il2cpp_codegen_memcpy(L_1, (il2cpp_codegen_class_is_value_type(il2cpp_rgctx_data_no_init(method->klass->rgctx_data, 36)) ? ___0_value : &___0_value), SizeOf_TR_t64C42CF634D10375B0717418E1618B07501CB28D);
		InterfaceActionInvoker1Invoker< Il2CppFullySharedGenericAny >::Invoke(2, il2cpp_rgctx_data(method->klass->rgctx_data, 1), L_0, (il2cpp_codegen_class_is_value_type(il2cpp_rgctx_data_no_init(method->klass->rgctx_data, 36)) ? L_1: *(void**)L_1));
		return;
	}
}
IL2CPP_EXTERN_C IL2CPP_METHOD_ATTR void ZipLatest_OnError_m26C058298970A0F830FE3F61C695130F28636677_gshared (ZipLatest_t1987AB104BC626BB406DF9F1A99B118949A32B26* __this, Exception_t* ___0_error, const RuntimeMethod* method) 
{
	{
		auto __finallyBlock = il2cpp::utils::Finally([&]
		{

FINALLY_0010:
			{
				((  void (*) (OperatorObserverBase_2_t03084B3EF166D34362575D1C5D1D9F9A3E0A2D45*, const RuntimeMethod*))il2cpp_codegen_get_direct_method_pointer(il2cpp_rgctx_method(method->klass->rgctx_data, 41)))((OperatorObserverBase_2_t03084B3EF166D34362575D1C5D1D9F9A3E0A2D45*)__this, il2cpp_rgctx_method(method->klass->rgctx_data, 41));
				return;
			}
		});
		try
		{
			RuntimeObject* L_0 = ((OperatorObserverBase_2_t03084B3EF166D34362575D1C5D1D9F9A3E0A2D45*)__this)->___observer;
			il2cpp_codegen_memory_barrier();
			Exception_t* L_1 = ___0_error;
			InterfaceActionInvoker1< Exception_t* >::Invoke(1, il2cpp_rgctx_data(method->klass->rgctx_data, 1), L_0, L_1);
			goto IL_0017;
		}
		catch(Il2CppExceptionWrapper& e)
		{
			__finallyBlock.StoreException(e.ex);
		}
	}

IL_0017:
	{
		return;
	}
}
IL2CPP_EXTERN_C IL2CPP_METHOD_ATTR void ZipLatest_OnCompleted_mD7FAA4063E21403D95BA903F66185608DF7CA44F_gshared (ZipLatest_t1987AB104BC626BB406DF9F1A99B118949A32B26* __this, const RuntimeMethod* method) 
{
	{
		auto __finallyBlock = il2cpp::utils::Finally([&]
		{

FINALLY_000f:
			{
				((  void (*) (OperatorObserverBase_2_t03084B3EF166D34362575D1C5D1D9F9A3E0A2D45*, const RuntimeMethod*))il2cpp_codegen_get_direct_method_pointer(il2cpp_rgctx_method(method->klass->rgctx_data, 41)))((OperatorObserverBase_2_t03084B3EF166D34362575D1C5D1D9F9A3E0A2D45*)__this, il2cpp_rgctx_method(method->klass->rgctx_data, 41));
				return;
			}
		});
		try
		{
			RuntimeObject* L_0 = ((OperatorObserverBase_2_t03084B3EF166D34362575D1C5D1D9F9A3E0A2D45*)__this)->___observer;
			il2cpp_codegen_memory_barrier();
			InterfaceActionInvoker0::Invoke(0, il2cpp_rgctx_data(method->klass->rgctx_data, 1), L_0);
			goto IL_0016;
		}
		catch(Il2CppExceptionWrapper& e)
		{
			__finallyBlock.StoreException(e.ex);
		}
	}

IL_0016:
	{
		return;
	}
}
#ifdef __clang__
#pragma clang diagnostic pop
#endif
#ifdef __clang__
#pragma clang diagnostic push
#pragma clang diagnostic ignored "-Winvalid-offsetof"
#pragma clang diagnostic ignored "-Wunused-variable"
#endif
IL2CPP_EXTERN_C IL2CPP_METHOD_ATTR void ZipLatest__ctor_mC39645F0335BB7878A03AF9556D4CA6529F7BDFC_gshared (ZipLatest_t15BF1E811D3F0517D8443ADB7BAAA20D8102D00D* __this, int32_t ___0_length, ZipLatestObservable_6_t2BE3F637F23E5B439376205BA669EE581C140DFF* ___1_parent, RuntimeObject* ___2_observer, RuntimeObject* ___3_cancel, const RuntimeMethod* method) 
{
	static bool s_Il2CppMethodInitialized;
	if (!s_Il2CppMethodInitialized)
	{
		il2cpp_codegen_initialize_runtime_metadata((uintptr_t*)&RuntimeObject_il2cpp_TypeInfo_var);
		s_Il2CppMethodInitialized = true;
	}
	{
		RuntimeObject* L_0 = (RuntimeObject*)il2cpp_codegen_object_new(RuntimeObject_il2cpp_TypeInfo_var);
		Object__ctor_mE837C6B9FA8C6D5D109F4B2EC885D79919AC0EA2(L_0, NULL);
		__this->___gate = L_0;
		Il2CppCodeGenWriteBarrier((void**)(&__this->___gate), (void*)L_0);
		int32_t L_1 = ___0_length;
		RuntimeObject* L_2 = ___2_observer;
		RuntimeObject* L_3 = ___3_cancel;
		((  void (*) (NthZipLatestObserverBase_1_t55CA24F5E62E448637488B2CC8A70FAB76DCF2C7*, int32_t, RuntimeObject*, RuntimeObject*, const RuntimeMethod*))il2cpp_codegen_get_direct_method_pointer(il2cpp_rgctx_method(method->klass->rgctx_data, 2)))((NthZipLatestObserverBase_1_t55CA24F5E62E448637488B2CC8A70FAB76DCF2C7*)__this, L_1, L_2, L_3, il2cpp_rgctx_method(method->klass->rgctx_data, 2));
		ZipLatestObservable_6_t2BE3F637F23E5B439376205BA669EE581C140DFF* L_4 = ___1_parent;
		__this->___parent = L_4;
		Il2CppCodeGenWriteBarrier((void**)(&__this->___parent), (void*)L_4);
		return;
	}
}
IL2CPP_EXTERN_C IL2CPP_METHOD_ATTR RuntimeObject* ZipLatest_Run_mDB599FC4B22F26D96639668AB464658E784BB84F_gshared (ZipLatest_t15BF1E811D3F0517D8443ADB7BAAA20D8102D00D* __this, const RuntimeMethod* method) 
{
	static bool s_Il2CppMethodInitialized;
	if (!s_Il2CppMethodInitialized)
	{
		il2cpp_codegen_initialize_runtime_metadata((uintptr_t*)&IDisposableU5BU5D_t7D2E88760CCE6C653A28D1DB1108AFA898478DEE_il2cpp_TypeInfo_var);
		s_Il2CppMethodInitialized = true;
	}
	RuntimeObject* V_0 = NULL;
	RuntimeObject* V_1 = NULL;
	RuntimeObject* V_2 = NULL;
	RuntimeObject* V_3 = NULL;
	RuntimeObject* V_4 = NULL;
	IDisposableU5BU5D_t7D2E88760CCE6C653A28D1DB1108AFA898478DEE* V_5 = NULL;
	{
		RuntimeObject* L_0 = __this->___gate;
		ZipLatestObserver_1_t2775504DC0FA5150EE5EA0DEA2627EB47CADEB3C* L_1 = (ZipLatestObserver_1_t2775504DC0FA5150EE5EA0DEA2627EB47CADEB3C*)il2cpp_codegen_object_new(il2cpp_rgctx_data(method->klass->rgctx_data, 6));
		((  void (*) (ZipLatestObserver_1_t2775504DC0FA5150EE5EA0DEA2627EB47CADEB3C*, RuntimeObject*, RuntimeObject*, int32_t, const RuntimeMethod*))il2cpp_codegen_get_direct_method_pointer(il2cpp_rgctx_method(method->klass->rgctx_data, 7)))(L_1, L_0, (RuntimeObject*)__this, 0, il2cpp_rgctx_method(method->klass->rgctx_data, 7));
		__this->___c1 = L_1;
		Il2CppCodeGenWriteBarrier((void**)(&__this->___c1), (void*)L_1);
		RuntimeObject* L_2 = __this->___gate;
		ZipLatestObserver_1_t2775504DC0FA5150EE5EA0DEA2627EB47CADEB3C* L_3 = (ZipLatestObserver_1_t2775504DC0FA5150EE5EA0DEA2627EB47CADEB3C*)il2cpp_codegen_object_new(il2cpp_rgctx_data(method->klass->rgctx_data, 8));
		((  void (*) (ZipLatestObserver_1_t2775504DC0FA5150EE5EA0DEA2627EB47CADEB3C*, RuntimeObject*, RuntimeObject*, int32_t, const RuntimeMethod*))il2cpp_codegen_get_direct_method_pointer(il2cpp_rgctx_method(method->klass->rgctx_data, 9)))(L_3, L_2, (RuntimeObject*)__this, 1, il2cpp_rgctx_method(method->klass->rgctx_data, 9));
		__this->___c2 = L_3;
		Il2CppCodeGenWriteBarrier((void**)(&__this->___c2), (void*)L_3);
		RuntimeObject* L_4 = __this->___gate;
		ZipLatestObserver_1_t2775504DC0FA5150EE5EA0DEA2627EB47CADEB3C* L_5 = (ZipLatestObserver_1_t2775504DC0FA5150EE5EA0DEA2627EB47CADEB3C*)il2cpp_codegen_object_new(il2cpp_rgctx_data(method->klass->rgctx_data, 10));
		((  void (*) (ZipLatestObserver_1_t2775504DC0FA5150EE5EA0DEA2627EB47CADEB3C*, RuntimeObject*, RuntimeObject*, int32_t, const RuntimeMethod*))il2cpp_codegen_get_direct_method_pointer(il2cpp_rgctx_method(method->klass->rgctx_data, 11)))(L_5, L_4, (RuntimeObject*)__this, 2, il2cpp_rgctx_method(method->klass->rgctx_data, 11));
		__this->___c3 = L_5;
		Il2CppCodeGenWriteBarrier((void**)(&__this->___c3), (void*)L_5);
		RuntimeObject* L_6 = __this->___gate;
		ZipLatestObserver_1_t2775504DC0FA5150EE5EA0DEA2627EB47CADEB3C* L_7 = (ZipLatestObserver_1_t2775504DC0FA5150EE5EA0DEA2627EB47CADEB3C*)il2cpp_codegen_object_new(il2cpp_rgctx_data(method->klass->rgctx_data, 12));
		((  void (*) (ZipLatestObserver_1_t2775504DC0FA5150EE5EA0DEA2627EB47CADEB3C*, RuntimeObject*, RuntimeObject*, int32_t, const RuntimeMethod*))il2cpp_codegen_get_direct_method_pointer(il2cpp_rgctx_method(method->klass->rgctx_data, 13)))(L_7, L_6, (RuntimeObject*)__this, 3, il2cpp_rgctx_method(method->klass->rgctx_data, 13));
		__this->___c4 = L_7;
		Il2CppCodeGenWriteBarrier((void**)(&__this->___c4), (void*)L_7);
		RuntimeObject* L_8 = __this->___gate;
		ZipLatestObserver_1_t2775504DC0FA5150EE5EA0DEA2627EB47CADEB3C* L_9 = (ZipLatestObserver_1_t2775504DC0FA5150EE5EA0DEA2627EB47CADEB3C*)il2cpp_codegen_object_new(il2cpp_rgctx_data(method->klass->rgctx_data, 14));
		((  void (*) (ZipLatestObserver_1_t2775504DC0FA5150EE5EA0DEA2627EB47CADEB3C*, RuntimeObject*, RuntimeObject*, int32_t, const RuntimeMethod*))il2cpp_codegen_get_direct_method_pointer(il2cpp_rgctx_method(method->klass->rgctx_data, 15)))(L_9, L_8, (RuntimeObject*)__this, 4, il2cpp_rgctx_method(method->klass->rgctx_data, 15));
		__this->___c5 = L_9;
		Il2CppCodeGenWriteBarrier((void**)(&__this->___c5), (void*)L_9);
		ZipLatestObservable_6_t2BE3F637F23E5B439376205BA669EE581C140DFF* L_10 = __this->___parent;
		RuntimeObject* L_11 = L_10->___source1;
		ZipLatestObserver_1_t2775504DC0FA5150EE5EA0DEA2627EB47CADEB3C* L_12 = __this->___c1;
		RuntimeObject* L_13;
		L_13 = InterfaceFuncInvoker1< RuntimeObject*, RuntimeObject* >::Invoke(0, il2cpp_rgctx_data(method->klass->rgctx_data, 16), L_11, (RuntimeObject*)L_12);
		V_0 = L_13;
		ZipLatestObservable_6_t2BE3F637F23E5B439376205BA669EE581C140DFF* L_14 = __this->___parent;
		RuntimeObject* L_15 = L_14->___source2;
		ZipLatestObserver_1_t2775504DC0FA5150EE5EA0DEA2627EB47CADEB3C* L_16 = __this->___c2;
		RuntimeObject* L_17;
		L_17 = InterfaceFuncInvoker1< RuntimeObject*, RuntimeObject* >::Invoke(0, il2cpp_rgctx_data(method->klass->rgctx_data, 19), L_15, (RuntimeObject*)L_16);
		V_1 = L_17;
		ZipLatestObservable_6_t2BE3F637F23E5B439376205BA669EE581C140DFF* L_18 = __this->___parent;
		RuntimeObject* L_19 = L_18->___source3;
		ZipLatestObserver_1_t2775504DC0FA5150EE5EA0DEA2627EB47CADEB3C* L_20 = __this->___c3;
		RuntimeObject* L_21;
		L_21 = InterfaceFuncInvoker1< RuntimeObject*, RuntimeObject* >::Invoke(0, il2cpp_rgctx_data(method->klass->rgctx_data, 22), L_19, (RuntimeObject*)L_20);
		V_2 = L_21;
		ZipLatestObservable_6_t2BE3F637F23E5B439376205BA669EE581C140DFF* L_22 = __this->___parent;
		RuntimeObject* L_23 = L_22->___source4;
		ZipLatestObserver_1_t2775504DC0FA5150EE5EA0DEA2627EB47CADEB3C* L_24 = __this->___c4;
		RuntimeObject* L_25;
		L_25 = InterfaceFuncInvoker1< RuntimeObject*, RuntimeObject* >::Invoke(0, il2cpp_rgctx_data(method->klass->rgctx_data, 25), L_23, (RuntimeObject*)L_24);
		V_3 = L_25;
		ZipLatestObservable_6_t2BE3F637F23E5B439376205BA669EE581C140DFF* L_26 = __this->___parent;
		RuntimeObject* L_27 = L_26->___source5;
		ZipLatestObserver_1_t2775504DC0FA5150EE5EA0DEA2627EB47CADEB3C* L_28 = __this->___c5;
		RuntimeObject* L_29;
		L_29 = InterfaceFuncInvoker1< RuntimeObject*, RuntimeObject* >::Invoke(0, il2cpp_rgctx_data(method->klass->rgctx_data, 28), L_27, (RuntimeObject*)L_28);
		V_4 = L_29;
		IDisposableU5BU5D_t7D2E88760CCE6C653A28D1DB1108AFA898478DEE* L_30 = (IDisposableU5BU5D_t7D2E88760CCE6C653A28D1DB1108AFA898478DEE*)(IDisposableU5BU5D_t7D2E88760CCE6C653A28D1DB1108AFA898478DEE*)SZArrayNew(IDisposableU5BU5D_t7D2E88760CCE6C653A28D1DB1108AFA898478DEE_il2cpp_TypeInfo_var, (uint32_t)5);
		V_5 = L_30;
		IDisposableU5BU5D_t7D2E88760CCE6C653A28D1DB1108AFA898478DEE* L_31 = V_5;
		RuntimeObject* L_32 = V_0;
		ArrayElementTypeCheck (L_31, L_32);
		(L_31)->SetAtUnchecked(static_cast<il2cpp_array_size_t>(0), (RuntimeObject*)L_32);
		IDisposableU5BU5D_t7D2E88760CCE6C653A28D1DB1108AFA898478DEE* L_33 = V_5;
		RuntimeObject* L_34 = V_1;
		ArrayElementTypeCheck (L_33, L_34);
		(L_33)->SetAtUnchecked(static_cast<il2cpp_array_size_t>(1), (RuntimeObject*)L_34);
		IDisposableU5BU5D_t7D2E88760CCE6C653A28D1DB1108AFA898478DEE* L_35 = V_5;
		RuntimeObject* L_36 = V_2;
		ArrayElementTypeCheck (L_35, L_36);
		(L_35)->SetAtUnchecked(static_cast<il2cpp_array_size_t>(2), (RuntimeObject*)L_36);
		IDisposableU5BU5D_t7D2E88760CCE6C653A28D1DB1108AFA898478DEE* L_37 = V_5;
		RuntimeObject* L_38 = V_3;
		ArrayElementTypeCheck (L_37, L_38);
		(L_37)->SetAtUnchecked(static_cast<il2cpp_array_size_t>(3), (RuntimeObject*)L_38);
		IDisposableU5BU5D_t7D2E88760CCE6C653A28D1DB1108AFA898478DEE* L_39 = V_5;
		RuntimeObject* L_40 = V_4;
		ArrayElementTypeCheck (L_39, L_40);
		(L_39)->SetAtUnchecked(static_cast<il2cpp_array_size_t>(4), (RuntimeObject*)L_40);
		IDisposableU5BU5D_t7D2E88760CCE6C653A28D1DB1108AFA898478DEE* L_41 = V_5;
		RuntimeObject* L_42;
		L_42 = StableCompositeDisposable_Create_mAE88A2EEEEC49810D9C7006A9C1BDD5D197BB144(L_41, NULL);
		return (RuntimeObject*)L_42;
	}
}
IL2CPP_EXTERN_C IL2CPP_METHOD_ATTR void ZipLatest_GetResult_m63CE250B64CFE31AF6F9B47090AAC1D1FA53EB0B_gshared (ZipLatest_t15BF1E811D3F0517D8443ADB7BAAA20D8102D00D* __this, Il2CppFullySharedGenericAny* il2cppRetVal, const RuntimeMethod* method) 
{
	const uint32_t SizeOf_TR_tC7F2D4A54437D47FDE4F89D62CB8930EC6966F08 = il2cpp_codegen_sizeof(il2cpp_rgctx_data_no_init(method->klass->rgctx_data, 43));
	const uint32_t SizeOf_T1_tBE4AC6D5657723A777D6FA476A25A9043DA161BC = il2cpp_codegen_sizeof(il2cpp_rgctx_data_no_init(method->klass->rgctx_data, 33));
	const Il2CppFullySharedGenericAny L_3 = alloca(SizeOf_T1_tBE4AC6D5657723A777D6FA476A25A9043DA161BC);
	const uint32_t SizeOf_T2_tD2A53CB34E938B0DABD86D7F4822958031506A8F = il2cpp_codegen_sizeof(il2cpp_rgctx_data_no_init(method->klass->rgctx_data, 35));
	const Il2CppFullySharedGenericAny L_5 = alloca(SizeOf_T2_tD2A53CB34E938B0DABD86D7F4822958031506A8F);
	const uint32_t SizeOf_T3_tFE840A417DACB5475BB1D662D12AEBF031097EDC = il2cpp_codegen_sizeof(il2cpp_rgctx_data_no_init(method->klass->rgctx_data, 37));
	const Il2CppFullySharedGenericAny L_7 = alloca(SizeOf_T3_tFE840A417DACB5475BB1D662D12AEBF031097EDC);
	const uint32_t SizeOf_T4_t6FCF847AAB513D2C98112BA707D600A8C040819C = il2cpp_codegen_sizeof(il2cpp_rgctx_data_no_init(method->klass->rgctx_data, 39));
	const Il2CppFullySharedGenericAny L_9 = alloca(SizeOf_T4_t6FCF847AAB513D2C98112BA707D600A8C040819C);
	const uint32_t SizeOf_T5_tE690B8F643842FD758054395C154944177FAF93A = il2cpp_codegen_sizeof(il2cpp_rgctx_data_no_init(method->klass->rgctx_data, 41));
	const Il2CppFullySharedGenericAny L_11 = alloca(SizeOf_T5_tE690B8F643842FD758054395C154944177FAF93A);
	const Il2CppFullySharedGenericAny L_12 = alloca(SizeOf_TR_tC7F2D4A54437D47FDE4F89D62CB8930EC6966F08);
	{
		ZipLatestObservable_6_t2BE3F637F23E5B439376205BA669EE581C140DFF* L_0 = __this->___parent;
		ZipLatestFunc_6_t0CA84656A0B2E6FCCA402717869905A58F08BEF1* L_1 = L_0->___resultSelector;
		ZipLatestObserver_1_t2775504DC0FA5150EE5EA0DEA2627EB47CADEB3C* L_2 = __this->___c1;
		InvokerActionInvoker1< Il2CppFullySharedGenericAny* >::Invoke(il2cpp_codegen_get_direct_method_pointer(il2cpp_rgctx_method(method->klass->rgctx_data, 32)), il2cpp_rgctx_method(method->klass->rgctx_data, 32), L_2, (Il2CppFullySharedGenericAny*)L_3);
		ZipLatestObserver_1_t2775504DC0FA5150EE5EA0DEA2627EB47CADEB3C* L_4 = __this->___c2;
		InvokerActionInvoker1< Il2CppFullySharedGenericAny* >::Invoke(il2cpp_codegen_get_direct_method_pointer(il2cpp_rgctx_method(method->klass->rgctx_data, 34)), il2cpp_rgctx_method(method->klass->rgctx_data, 34), L_4, (Il2CppFullySharedGenericAny*)L_5);
		ZipLatestObserver_1_t2775504DC0FA5150EE5EA0DEA2627EB47CADEB3C* L_6 = __this->___c3;
		InvokerActionInvoker1< Il2CppFullySharedGenericAny* >::Invoke(il2cpp_codegen_get_direct_method_pointer(il2cpp_rgctx_method(method->klass->rgctx_data, 36)), il2cpp_rgctx_method(method->klass->rgctx_data, 36), L_6, (Il2CppFullySharedGenericAny*)L_7);
		ZipLatestObserver_1_t2775504DC0FA5150EE5EA0DEA2627EB47CADEB3C* L_8 = __this->___c4;
		InvokerActionInvoker1< Il2CppFullySharedGenericAny* >::Invoke(il2cpp_codegen_get_direct_method_pointer(il2cpp_rgctx_method(method->klass->rgctx_data, 38)), il2cpp_rgctx_method(method->klass->rgctx_data, 38), L_8, (Il2CppFullySharedGenericAny*)L_9);
		ZipLatestObserver_1_t2775504DC0FA5150EE5EA0DEA2627EB47CADEB3C* L_10 = __this->___c5;
		InvokerActionInvoker1< Il2CppFullySharedGenericAny* >::Invoke(il2cpp_codegen_get_direct_method_pointer(il2cpp_rgctx_method(method->klass->rgctx_data, 40)), il2cpp_rgctx_method(method->klass->rgctx_data, 40), L_10, (Il2CppFullySharedGenericAny*)L_11);
		InvokerActionInvoker6< Il2CppFullySharedGenericAny, Il2CppFullySharedGenericAny, Il2CppFullySharedGenericAny, Il2CppFullySharedGenericAny, Il2CppFullySharedGenericAny, Il2CppFullySharedGenericAny* >::Invoke(il2cpp_codegen_get_direct_method_pointer(il2cpp_rgctx_method(method->klass->rgctx_data, 42)), il2cpp_rgctx_method(method->klass->rgctx_data, 42), L_1, (il2cpp_codegen_class_is_value_type(il2cpp_rgctx_data_no_init(method->klass->rgctx_data, 33)) ? L_3: *(void**)L_3), (il2cpp_codegen_class_is_value_type(il2cpp_rgctx_data_no_init(method->klass->rgctx_data, 35)) ? L_5: *(void**)L_5), (il2cpp_codegen_class_is_value_type(il2cpp_rgctx_data_no_init(method->klass->rgctx_data, 37)) ? L_7: *(void**)L_7), (il2cpp_codegen_class_is_value_type(il2cpp_rgctx_data_no_init(method->klass->rgctx_data, 39)) ? L_9: *(void**)L_9), (il2cpp_codegen_class_is_value_type(il2cpp_rgctx_data_no_init(method->klass->rgctx_data, 41)) ? L_11: *(void**)L_11), (Il2CppFullySharedGenericAny*)L_12);
		il2cpp_codegen_memcpy(il2cppRetVal, L_12, SizeOf_TR_tC7F2D4A54437D47FDE4F89D62CB8930EC6966F08);
		return;
	}
}
IL2CPP_EXTERN_C IL2CPP_METHOD_ATTR void ZipLatest_OnNext_mE83C407A4B0F9AB09789BAB52032FE409DDD3269_gshared (ZipLatest_t15BF1E811D3F0517D8443ADB7BAAA20D8102D00D* __this, Il2CppFullySharedGenericAny ___0_value, const RuntimeMethod* method) 
{
	const uint32_t SizeOf_TR_tC7F2D4A54437D47FDE4F89D62CB8930EC6966F08 = il2cpp_codegen_sizeof(il2cpp_rgctx_data_no_init(method->klass->rgctx_data, 43));
	const Il2CppFullySharedGenericAny L_1 = alloca(SizeOf_TR_tC7F2D4A54437D47FDE4F89D62CB8930EC6966F08);
	{
		RuntimeObject* L_0 = ((OperatorObserverBase_2_t03084B3EF166D34362575D1C5D1D9F9A3E0A2D45*)__this)->___observer;
		il2cpp_codegen_memory_barrier();
		il2cpp_codegen_memcpy(L_1, (il2cpp_codegen_class_is_value_type(il2cpp_rgctx_data_no_init(method->klass->rgctx_data, 43)) ? ___0_value : &___0_value), SizeOf_TR_tC7F2D4A54437D47FDE4F89D62CB8930EC6966F08);
		InterfaceActionInvoker1Invoker< Il2CppFullySharedGenericAny >::Invoke(2, il2cpp_rgctx_data(method->klass->rgctx_data, 1), L_0, (il2cpp_codegen_class_is_value_type(il2cpp_rgctx_data_no_init(method->klass->rgctx_data, 43)) ? L_1: *(void**)L_1));
		return;
	}
}
IL2CPP_EXTERN_C IL2CPP_METHOD_ATTR void ZipLatest_OnError_m30289AA0B9322A9BB994C4DCAEBF234DD36C3044_gshared (ZipLatest_t15BF1E811D3F0517D8443ADB7BAAA20D8102D00D* __this, Exception_t* ___0_error, const RuntimeMethod* method) 
{
	{
		auto __finallyBlock = il2cpp::utils::Finally([&]
		{

FINALLY_0010:
			{
				((  void (*) (OperatorObserverBase_2_t03084B3EF166D34362575D1C5D1D9F9A3E0A2D45*, const RuntimeMethod*))il2cpp_codegen_get_direct_method_pointer(il2cpp_rgctx_method(method->klass->rgctx_data, 48)))((OperatorObserverBase_2_t03084B3EF166D34362575D1C5D1D9F9A3E0A2D45*)__this, il2cpp_rgctx_method(method->klass->rgctx_data, 48));
				return;
			}
		});
		try
		{
			RuntimeObject* L_0 = ((OperatorObserverBase_2_t03084B3EF166D34362575D1C5D1D9F9A3E0A2D45*)__this)->___observer;
			il2cpp_codegen_memory_barrier();
			Exception_t* L_1 = ___0_error;
			InterfaceActionInvoker1< Exception_t* >::Invoke(1, il2cpp_rgctx_data(method->klass->rgctx_data, 1), L_0, L_1);
			goto IL_0017;
		}
		catch(Il2CppExceptionWrapper& e)
		{
			__finallyBlock.StoreException(e.ex);
		}
	}

IL_0017:
	{
		return;
	}
}
IL2CPP_EXTERN_C IL2CPP_METHOD_ATTR void ZipLatest_OnCompleted_mC7FBD1DB0AE21CC1491AC0BFBAA83B8F2C34B592_gshared (ZipLatest_t15BF1E811D3F0517D8443ADB7BAAA20D8102D00D* __this, const RuntimeMethod* method) 
{
	{
		auto __finallyBlock = il2cpp::utils::Finally([&]
		{

FINALLY_000f:
			{
				((  void (*) (OperatorObserverBase_2_t03084B3EF166D34362575D1C5D1D9F9A3E0A2D45*, const RuntimeMethod*))il2cpp_codegen_get_direct_method_pointer(il2cpp_rgctx_method(method->klass->rgctx_data, 48)))((OperatorObserverBase_2_t03084B3EF166D34362575D1C5D1D9F9A3E0A2D45*)__this, il2cpp_rgctx_method(method->klass->rgctx_data, 48));
				return;
			}
		});
		try
		{
			RuntimeObject* L_0 = ((OperatorObserverBase_2_t03084B3EF166D34362575D1C5D1D9F9A3E0A2D45*)__this)->___observer;
			il2cpp_codegen_memory_barrier();
			InterfaceActionInvoker0::Invoke(0, il2cpp_rgctx_data(method->klass->rgctx_data, 1), L_0);
			goto IL_0016;
		}
		catch(Il2CppExceptionWrapper& e)
		{
			__finallyBlock.StoreException(e.ex);
		}
	}

IL_0016:
	{
		return;
	}
}
#ifdef __clang__
#pragma clang diagnostic pop
#endif
#ifdef __clang__
#pragma clang diagnostic push
#pragma clang diagnostic ignored "-Winvalid-offsetof"
#pragma clang diagnostic ignored "-Wunused-variable"
#endif
IL2CPP_EXTERN_C IL2CPP_METHOD_ATTR void ZipLatest__ctor_mCC73A048F40144EFF9BD94A3AE301BEF610F3DC0_gshared (ZipLatest_t096D8B16E8B661CC37029CF4B57B0BD0950B92C2* __this, int32_t ___0_length, ZipLatestObservable_7_tB28C286870928285721FD9AFA0190625F16C4DD6* ___1_parent, RuntimeObject* ___2_observer, RuntimeObject* ___3_cancel, const RuntimeMethod* method) 
{
	static bool s_Il2CppMethodInitialized;
	if (!s_Il2CppMethodInitialized)
	{
		il2cpp_codegen_initialize_runtime_metadata((uintptr_t*)&RuntimeObject_il2cpp_TypeInfo_var);
		s_Il2CppMethodInitialized = true;
	}
	{
		RuntimeObject* L_0 = (RuntimeObject*)il2cpp_codegen_object_new(RuntimeObject_il2cpp_TypeInfo_var);
		Object__ctor_mE837C6B9FA8C6D5D109F4B2EC885D79919AC0EA2(L_0, NULL);
		__this->___gate = L_0;
		Il2CppCodeGenWriteBarrier((void**)(&__this->___gate), (void*)L_0);
		int32_t L_1 = ___0_length;
		RuntimeObject* L_2 = ___2_observer;
		RuntimeObject* L_3 = ___3_cancel;
		((  void (*) (NthZipLatestObserverBase_1_t55CA24F5E62E448637488B2CC8A70FAB76DCF2C7*, int32_t, RuntimeObject*, RuntimeObject*, const RuntimeMethod*))il2cpp_codegen_get_direct_method_pointer(il2cpp_rgctx_method(method->klass->rgctx_data, 2)))((NthZipLatestObserverBase_1_t55CA24F5E62E448637488B2CC8A70FAB76DCF2C7*)__this, L_1, L_2, L_3, il2cpp_rgctx_method(method->klass->rgctx_data, 2));
		ZipLatestObservable_7_tB28C286870928285721FD9AFA0190625F16C4DD6* L_4 = ___1_parent;
		__this->___parent = L_4;
		Il2CppCodeGenWriteBarrier((void**)(&__this->___parent), (void*)L_4);
		return;
	}
}
IL2CPP_EXTERN_C IL2CPP_METHOD_ATTR RuntimeObject* ZipLatest_Run_m0B30B6E4AB69451982203A9AB19411A23DF23C06_gshared (ZipLatest_t096D8B16E8B661CC37029CF4B57B0BD0950B92C2* __this, const RuntimeMethod* method) 
{
	static bool s_Il2CppMethodInitialized;
	if (!s_Il2CppMethodInitialized)
	{
		il2cpp_codegen_initialize_runtime_metadata((uintptr_t*)&IDisposableU5BU5D_t7D2E88760CCE6C653A28D1DB1108AFA898478DEE_il2cpp_TypeInfo_var);
		s_Il2CppMethodInitialized = true;
	}
	RuntimeObject* V_0 = NULL;
	RuntimeObject* V_1 = NULL;
	RuntimeObject* V_2 = NULL;
	RuntimeObject* V_3 = NULL;
	RuntimeObject* V_4 = NULL;
	RuntimeObject* V_5 = NULL;
	IDisposableU5BU5D_t7D2E88760CCE6C653A28D1DB1108AFA898478DEE* V_6 = NULL;
	{
		RuntimeObject* L_0 = __this->___gate;
		ZipLatestObserver_1_t2775504DC0FA5150EE5EA0DEA2627EB47CADEB3C* L_1 = (ZipLatestObserver_1_t2775504DC0FA5150EE5EA0DEA2627EB47CADEB3C*)il2cpp_codegen_object_new(il2cpp_rgctx_data(method->klass->rgctx_data, 6));
		((  void (*) (ZipLatestObserver_1_t2775504DC0FA5150EE5EA0DEA2627EB47CADEB3C*, RuntimeObject*, RuntimeObject*, int32_t, const RuntimeMethod*))il2cpp_codegen_get_direct_method_pointer(il2cpp_rgctx_method(method->klass->rgctx_data, 7)))(L_1, L_0, (RuntimeObject*)__this, 0, il2cpp_rgctx_method(method->klass->rgctx_data, 7));
		__this->___c1 = L_1;
		Il2CppCodeGenWriteBarrier((void**)(&__this->___c1), (void*)L_1);
		RuntimeObject* L_2 = __this->___gate;
		ZipLatestObserver_1_t2775504DC0FA5150EE5EA0DEA2627EB47CADEB3C* L_3 = (ZipLatestObserver_1_t2775504DC0FA5150EE5EA0DEA2627EB47CADEB3C*)il2cpp_codegen_object_new(il2cpp_rgctx_data(method->klass->rgctx_data, 8));
		((  void (*) (ZipLatestObserver_1_t2775504DC0FA5150EE5EA0DEA2627EB47CADEB3C*, RuntimeObject*, RuntimeObject*, int32_t, const RuntimeMethod*))il2cpp_codegen_get_direct_method_pointer(il2cpp_rgctx_method(method->klass->rgctx_data, 9)))(L_3, L_2, (RuntimeObject*)__this, 1, il2cpp_rgctx_method(method->klass->rgctx_data, 9));
		__this->___c2 = L_3;
		Il2CppCodeGenWriteBarrier((void**)(&__this->___c2), (void*)L_3);
		RuntimeObject* L_4 = __this->___gate;
		ZipLatestObserver_1_t2775504DC0FA5150EE5EA0DEA2627EB47CADEB3C* L_5 = (ZipLatestObserver_1_t2775504DC0FA5150EE5EA0DEA2627EB47CADEB3C*)il2cpp_codegen_object_new(il2cpp_rgctx_data(method->klass->rgctx_data, 10));
		((  void (*) (ZipLatestObserver_1_t2775504DC0FA5150EE5EA0DEA2627EB47CADEB3C*, RuntimeObject*, RuntimeObject*, int32_t, const RuntimeMethod*))il2cpp_codegen_get_direct_method_pointer(il2cpp_rgctx_method(method->klass->rgctx_data, 11)))(L_5, L_4, (RuntimeObject*)__this, 2, il2cpp_rgctx_method(method->klass->rgctx_data, 11));
		__this->___c3 = L_5;
		Il2CppCodeGenWriteBarrier((void**)(&__this->___c3), (void*)L_5);
		RuntimeObject* L_6 = __this->___gate;
		ZipLatestObserver_1_t2775504DC0FA5150EE5EA0DEA2627EB47CADEB3C* L_7 = (ZipLatestObserver_1_t2775504DC0FA5150EE5EA0DEA2627EB47CADEB3C*)il2cpp_codegen_object_new(il2cpp_rgctx_data(method->klass->rgctx_data, 12));
		((  void (*) (ZipLatestObserver_1_t2775504DC0FA5150EE5EA0DEA2627EB47CADEB3C*, RuntimeObject*, RuntimeObject*, int32_t, const RuntimeMethod*))il2cpp_codegen_get_direct_method_pointer(il2cpp_rgctx_method(method->klass->rgctx_data, 13)))(L_7, L_6, (RuntimeObject*)__this, 3, il2cpp_rgctx_method(method->klass->rgctx_data, 13));
		__this->___c4 = L_7;
		Il2CppCodeGenWriteBarrier((void**)(&__this->___c4), (void*)L_7);
		RuntimeObject* L_8 = __this->___gate;
		ZipLatestObserver_1_t2775504DC0FA5150EE5EA0DEA2627EB47CADEB3C* L_9 = (ZipLatestObserver_1_t2775504DC0FA5150EE5EA0DEA2627EB47CADEB3C*)il2cpp_codegen_object_new(il2cpp_rgctx_data(method->klass->rgctx_data, 14));
		((  void (*) (ZipLatestObserver_1_t2775504DC0FA5150EE5EA0DEA2627EB47CADEB3C*, RuntimeObject*, RuntimeObject*, int32_t, const RuntimeMethod*))il2cpp_codegen_get_direct_method_pointer(il2cpp_rgctx_method(method->klass->rgctx_data, 15)))(L_9, L_8, (RuntimeObject*)__this, 4, il2cpp_rgctx_method(method->klass->rgctx_data, 15));
		__this->___c5 = L_9;
		Il2CppCodeGenWriteBarrier((void**)(&__this->___c5), (void*)L_9);
		RuntimeObject* L_10 = __this->___gate;
		ZipLatestObserver_1_t2775504DC0FA5150EE5EA0DEA2627EB47CADEB3C* L_11 = (ZipLatestObserver_1_t2775504DC0FA5150EE5EA0DEA2627EB47CADEB3C*)il2cpp_codegen_object_new(il2cpp_rgctx_data(method->klass->rgctx_data, 16));
		((  void (*) (ZipLatestObserver_1_t2775504DC0FA5150EE5EA0DEA2627EB47CADEB3C*, RuntimeObject*, RuntimeObject*, int32_t, const RuntimeMethod*))il2cpp_codegen_get_direct_method_pointer(il2cpp_rgctx_method(method->klass->rgctx_data, 17)))(L_11, L_10, (RuntimeObject*)__this, 5, il2cpp_rgctx_method(method->klass->rgctx_data, 17));
		__this->___c6 = L_11;
		Il2CppCodeGenWriteBarrier((void**)(&__this->___c6), (void*)L_11);
		ZipLatestObservable_7_tB28C286870928285721FD9AFA0190625F16C4DD6* L_12 = __this->___parent;
		RuntimeObject* L_13 = L_12->___source1;
		ZipLatestObserver_1_t2775504DC0FA5150EE5EA0DEA2627EB47CADEB3C* L_14 = __this->___c1;
		RuntimeObject* L_15;
		L_15 = InterfaceFuncInvoker1< RuntimeObject*, RuntimeObject* >::Invoke(0, il2cpp_rgctx_data(method->klass->rgctx_data, 18), L_13, (RuntimeObject*)L_14);
		V_0 = L_15;
		ZipLatestObservable_7_tB28C286870928285721FD9AFA0190625F16C4DD6* L_16 = __this->___parent;
		RuntimeObject* L_17 = L_16->___source2;
		ZipLatestObserver_1_t2775504DC0FA5150EE5EA0DEA2627EB47CADEB3C* L_18 = __this->___c2;
		RuntimeObject* L_19;
		L_19 = InterfaceFuncInvoker1< RuntimeObject*, RuntimeObject* >::Invoke(0, il2cpp_rgctx_data(method->klass->rgctx_data, 21), L_17, (RuntimeObject*)L_18);
		V_1 = L_19;
		ZipLatestObservable_7_tB28C286870928285721FD9AFA0190625F16C4DD6* L_20 = __this->___parent;
		RuntimeObject* L_21 = L_20->___source3;
		ZipLatestObserver_1_t2775504DC0FA5150EE5EA0DEA2627EB47CADEB3C* L_22 = __this->___c3;
		RuntimeObject* L_23;
		L_23 = InterfaceFuncInvoker1< RuntimeObject*, RuntimeObject* >::Invoke(0, il2cpp_rgctx_data(method->klass->rgctx_data, 24), L_21, (RuntimeObject*)L_22);
		V_2 = L_23;
		ZipLatestObservable_7_tB28C286870928285721FD9AFA0190625F16C4DD6* L_24 = __this->___parent;
		RuntimeObject* L_25 = L_24->___source4;
		ZipLatestObserver_1_t2775504DC0FA5150EE5EA0DEA2627EB47CADEB3C* L_26 = __this->___c4;
		RuntimeObject* L_27;
		L_27 = InterfaceFuncInvoker1< RuntimeObject*, RuntimeObject* >::Invoke(0, il2cpp_rgctx_data(method->klass->rgctx_data, 27), L_25, (RuntimeObject*)L_26);
		V_3 = L_27;
		ZipLatestObservable_7_tB28C286870928285721FD9AFA0190625F16C4DD6* L_28 = __this->___parent;
		RuntimeObject* L_29 = L_28->___source5;
		ZipLatestObserver_1_t2775504DC0FA5150EE5EA0DEA2627EB47CADEB3C* L_30 = __this->___c5;
		RuntimeObject* L_31;
		L_31 = InterfaceFuncInvoker1< RuntimeObject*, RuntimeObject* >::Invoke(0, il2cpp_rgctx_data(method->klass->rgctx_data, 30), L_29, (RuntimeObject*)L_30);
		V_4 = L_31;
		ZipLatestObservable_7_tB28C286870928285721FD9AFA0190625F16C4DD6* L_32 = __this->___parent;
		RuntimeObject* L_33 = L_32->___source6;
		ZipLatestObserver_1_t2775504DC0FA5150EE5EA0DEA2627EB47CADEB3C* L_34 = __this->___c6;
		RuntimeObject* L_35;
		L_35 = InterfaceFuncInvoker1< RuntimeObject*, RuntimeObject* >::Invoke(0, il2cpp_rgctx_data(method->klass->rgctx_data, 33), L_33, (RuntimeObject*)L_34);
		V_5 = L_35;
		IDisposableU5BU5D_t7D2E88760CCE6C653A28D1DB1108AFA898478DEE* L_36 = (IDisposableU5BU5D_t7D2E88760CCE6C653A28D1DB1108AFA898478DEE*)(IDisposableU5BU5D_t7D2E88760CCE6C653A28D1DB1108AFA898478DEE*)SZArrayNew(IDisposableU5BU5D_t7D2E88760CCE6C653A28D1DB1108AFA898478DEE_il2cpp_TypeInfo_var, (uint32_t)6);
		V_6 = L_36;
		IDisposableU5BU5D_t7D2E88760CCE6C653A28D1DB1108AFA898478DEE* L_37 = V_6;
		RuntimeObject* L_38 = V_0;
		ArrayElementTypeCheck (L_37, L_38);
		(L_37)->SetAtUnchecked(static_cast<il2cpp_array_size_t>(0), (RuntimeObject*)L_38);
		IDisposableU5BU5D_t7D2E88760CCE6C653A28D1DB1108AFA898478DEE* L_39 = V_6;
		RuntimeObject* L_40 = V_1;
		ArrayElementTypeCheck (L_39, L_40);
		(L_39)->SetAtUnchecked(static_cast<il2cpp_array_size_t>(1), (RuntimeObject*)L_40);
		IDisposableU5BU5D_t7D2E88760CCE6C653A28D1DB1108AFA898478DEE* L_41 = V_6;
		RuntimeObject* L_42 = V_2;
		ArrayElementTypeCheck (L_41, L_42);
		(L_41)->SetAtUnchecked(static_cast<il2cpp_array_size_t>(2), (RuntimeObject*)L_42);
		IDisposableU5BU5D_t7D2E88760CCE6C653A28D1DB1108AFA898478DEE* L_43 = V_6;
		RuntimeObject* L_44 = V_3;
		ArrayElementTypeCheck (L_43, L_44);
		(L_43)->SetAtUnchecked(static_cast<il2cpp_array_size_t>(3), (RuntimeObject*)L_44);
		IDisposableU5BU5D_t7D2E88760CCE6C653A28D1DB1108AFA898478DEE* L_45 = V_6;
		RuntimeObject* L_46 = V_4;
		ArrayElementTypeCheck (L_45, L_46);
		(L_45)->SetAtUnchecked(static_cast<il2cpp_array_size_t>(4), (RuntimeObject*)L_46);
		IDisposableU5BU5D_t7D2E88760CCE6C653A28D1DB1108AFA898478DEE* L_47 = V_6;
		RuntimeObject* L_48 = V_5;
		ArrayElementTypeCheck (L_47, L_48);
		(L_47)->SetAtUnchecked(static_cast<il2cpp_array_size_t>(5), (RuntimeObject*)L_48);
		IDisposableU5BU5D_t7D2E88760CCE6C653A28D1DB1108AFA898478DEE* L_49 = V_6;
		RuntimeObject* L_50;
		L_50 = StableCompositeDisposable_Create_mAE88A2EEEEC49810D9C7006A9C1BDD5D197BB144(L_49, NULL);
		return (RuntimeObject*)L_50;
	}
}
IL2CPP_EXTERN_C IL2CPP_METHOD_ATTR void ZipLatest_GetResult_m51362C3BF3346FC3379008B63B69688237A75193_gshared (ZipLatest_t096D8B16E8B661CC37029CF4B57B0BD0950B92C2* __this, Il2CppFullySharedGenericAny* il2cppRetVal, const RuntimeMethod* method) 
{
	const uint32_t SizeOf_TR_tEE31FBE1BA839CCF001907A858F68B8F9494F588 = il2cpp_codegen_sizeof(il2cpp_rgctx_data_no_init(method->klass->rgctx_data, 50));
	const uint32_t SizeOf_T1_tBF691C3FE3486993CED1CA4A9AA146B6D96BBEF5 = il2cpp_codegen_sizeof(il2cpp_rgctx_data_no_init(method->klass->rgctx_data, 38));
	const Il2CppFullySharedGenericAny L_3 = alloca(SizeOf_T1_tBF691C3FE3486993CED1CA4A9AA146B6D96BBEF5);
	const uint32_t SizeOf_T2_t01CC812E954A3FF079794438E71DF85996EA244A = il2cpp_codegen_sizeof(il2cpp_rgctx_data_no_init(method->klass->rgctx_data, 40));
	const Il2CppFullySharedGenericAny L_5 = alloca(SizeOf_T2_t01CC812E954A3FF079794438E71DF85996EA244A);
	const uint32_t SizeOf_T3_tB4A5508A92EF30C324A2AF37631999E5C2E93DD1 = il2cpp_codegen_sizeof(il2cpp_rgctx_data_no_init(method->klass->rgctx_data, 42));
	const Il2CppFullySharedGenericAny L_7 = alloca(SizeOf_T3_tB4A5508A92EF30C324A2AF37631999E5C2E93DD1);
	const uint32_t SizeOf_T4_t1573BE8BA97145A08E91639D6F9039461B813762 = il2cpp_codegen_sizeof(il2cpp_rgctx_data_no_init(method->klass->rgctx_data, 44));
	const Il2CppFullySharedGenericAny L_9 = alloca(SizeOf_T4_t1573BE8BA97145A08E91639D6F9039461B813762);
	const uint32_t SizeOf_T5_t42F318F30416822AC42F0F438DD3AA831A322CF3 = il2cpp_codegen_sizeof(il2cpp_rgctx_data_no_init(method->klass->rgctx_data, 46));
	const Il2CppFullySharedGenericAny L_11 = alloca(SizeOf_T5_t42F318F30416822AC42F0F438DD3AA831A322CF3);
	const uint32_t SizeOf_T6_t0110E8C4048508307E43CC5E6A2FCB78C70DCC65 = il2cpp_codegen_sizeof(il2cpp_rgctx_data_no_init(method->klass->rgctx_data, 48));
	const Il2CppFullySharedGenericAny L_13 = alloca(SizeOf_T6_t0110E8C4048508307E43CC5E6A2FCB78C70DCC65);
	const Il2CppFullySharedGenericAny L_14 = alloca(SizeOf_TR_tEE31FBE1BA839CCF001907A858F68B8F9494F588);
	{
		ZipLatestObservable_7_tB28C286870928285721FD9AFA0190625F16C4DD6* L_0 = __this->___parent;
		ZipLatestFunc_7_tFB78AC5638C1C169ACE5F104BE8F37B706436B3B* L_1 = L_0->___resultSelector;
		ZipLatestObserver_1_t2775504DC0FA5150EE5EA0DEA2627EB47CADEB3C* L_2 = __this->___c1;
		InvokerActionInvoker1< Il2CppFullySharedGenericAny* >::Invoke(il2cpp_codegen_get_direct_method_pointer(il2cpp_rgctx_method(method->klass->rgctx_data, 37)), il2cpp_rgctx_method(method->klass->rgctx_data, 37), L_2, (Il2CppFullySharedGenericAny*)L_3);
		ZipLatestObserver_1_t2775504DC0FA5150EE5EA0DEA2627EB47CADEB3C* L_4 = __this->___c2;
		InvokerActionInvoker1< Il2CppFullySharedGenericAny* >::Invoke(il2cpp_codegen_get_direct_method_pointer(il2cpp_rgctx_method(method->klass->rgctx_data, 39)), il2cpp_rgctx_method(method->klass->rgctx_data, 39), L_4, (Il2CppFullySharedGenericAny*)L_5);
		ZipLatestObserver_1_t2775504DC0FA5150EE5EA0DEA2627EB47CADEB3C* L_6 = __this->___c3;
		InvokerActionInvoker1< Il2CppFullySharedGenericAny* >::Invoke(il2cpp_codegen_get_direct_method_pointer(il2cpp_rgctx_method(method->klass->rgctx_data, 41)), il2cpp_rgctx_method(method->klass->rgctx_data, 41), L_6, (Il2CppFullySharedGenericAny*)L_7);
		ZipLatestObserver_1_t2775504DC0FA5150EE5EA0DEA2627EB47CADEB3C* L_8 = __this->___c4;
		InvokerActionInvoker1< Il2CppFullySharedGenericAny* >::Invoke(il2cpp_codegen_get_direct_method_pointer(il2cpp_rgctx_method(method->klass->rgctx_data, 43)), il2cpp_rgctx_method(method->klass->rgctx_data, 43), L_8, (Il2CppFullySharedGenericAny*)L_9);
		ZipLatestObserver_1_t2775504DC0FA5150EE5EA0DEA2627EB47CADEB3C* L_10 = __this->___c5;
		InvokerActionInvoker1< Il2CppFullySharedGenericAny* >::Invoke(il2cpp_codegen_get_direct_method_pointer(il2cpp_rgctx_method(method->klass->rgctx_data, 45)), il2cpp_rgctx_method(method->klass->rgctx_data, 45), L_10, (Il2CppFullySharedGenericAny*)L_11);
		ZipLatestObserver_1_t2775504DC0FA5150EE5EA0DEA2627EB47CADEB3C* L_12 = __this->___c6;
		InvokerActionInvoker1< Il2CppFullySharedGenericAny* >::Invoke(il2cpp_codegen_get_direct_method_pointer(il2cpp_rgctx_method(method->klass->rgctx_data, 47)), il2cpp_rgctx_method(method->klass->rgctx_data, 47), L_12, (Il2CppFullySharedGenericAny*)L_13);
		InvokerActionInvoker7< Il2CppFullySharedGenericAny, Il2CppFullySharedGenericAny, Il2CppFullySharedGenericAny, Il2CppFullySharedGenericAny, Il2CppFullySharedGenericAny, Il2CppFullySharedGenericAny, Il2CppFullySharedGenericAny* >::Invoke(il2cpp_codegen_get_direct_method_pointer(il2cpp_rgctx_method(method->klass->rgctx_data, 49)), il2cpp_rgctx_method(method->klass->rgctx_data, 49), L_1, (il2cpp_codegen_class_is_value_type(il2cpp_rgctx_data_no_init(method->klass->rgctx_data, 38)) ? L_3: *(void**)L_3), (il2cpp_codegen_class_is_value_type(il2cpp_rgctx_data_no_init(method->klass->rgctx_data, 40)) ? L_5: *(void**)L_5), (il2cpp_codegen_class_is_value_type(il2cpp_rgctx_data_no_init(method->klass->rgctx_data, 42)) ? L_7: *(void**)L_7), (il2cpp_codegen_class_is_value_type(il2cpp_rgctx_data_no_init(method->klass->rgctx_data, 44)) ? L_9: *(void**)L_9), (il2cpp_codegen_class_is_value_type(il2cpp_rgctx_data_no_init(method->klass->rgctx_data, 46)) ? L_11: *(void**)L_11), (il2cpp_codegen_class_is_value_type(il2cpp_rgctx_data_no_init(method->klass->rgctx_data, 48)) ? L_13: *(void**)L_13), (Il2CppFullySharedGenericAny*)L_14);
		il2cpp_codegen_memcpy(il2cppRetVal, L_14, SizeOf_TR_tEE31FBE1BA839CCF001907A858F68B8F9494F588);
		return;
	}
}
IL2CPP_EXTERN_C IL2CPP_METHOD_ATTR void ZipLatest_OnNext_mD51DB97766E7ACFA8385F1B186AC1828AAE0872B_gshared (ZipLatest_t096D8B16E8B661CC37029CF4B57B0BD0950B92C2* __this, Il2CppFullySharedGenericAny ___0_value, const RuntimeMethod* method) 
{
	const uint32_t SizeOf_TR_tEE31FBE1BA839CCF001907A858F68B8F9494F588 = il2cpp_codegen_sizeof(il2cpp_rgctx_data_no_init(method->klass->rgctx_data, 50));
	const Il2CppFullySharedGenericAny L_1 = alloca(SizeOf_TR_tEE31FBE1BA839CCF001907A858F68B8F9494F588);
	{
		RuntimeObject* L_0 = ((OperatorObserverBase_2_t03084B3EF166D34362575D1C5D1D9F9A3E0A2D45*)__this)->___observer;
		il2cpp_codegen_memory_barrier();
		il2cpp_codegen_memcpy(L_1, (il2cpp_codegen_class_is_value_type(il2cpp_rgctx_data_no_init(method->klass->rgctx_data, 50)) ? ___0_value : &___0_value), SizeOf_TR_tEE31FBE1BA839CCF001907A858F68B8F9494F588);
		InterfaceActionInvoker1Invoker< Il2CppFullySharedGenericAny >::Invoke(2, il2cpp_rgctx_data(method->klass->rgctx_data, 1), L_0, (il2cpp_codegen_class_is_value_type(il2cpp_rgctx_data_no_init(method->klass->rgctx_data, 50)) ? L_1: *(void**)L_1));
		return;
	}
}
IL2CPP_EXTERN_C IL2CPP_METHOD_ATTR void ZipLatest_OnError_m6C3156BBC6D8649AB5066F1DFEB096C42C1A9D06_gshared (ZipLatest_t096D8B16E8B661CC37029CF4B57B0BD0950B92C2* __this, Exception_t* ___0_error, const RuntimeMethod* method) 
{
	{
		auto __finallyBlock = il2cpp::utils::Finally([&]
		{

FINALLY_0010:
			{
				((  void (*) (OperatorObserverBase_2_t03084B3EF166D34362575D1C5D1D9F9A3E0A2D45*, const RuntimeMethod*))il2cpp_codegen_get_direct_method_pointer(il2cpp_rgctx_method(method->klass->rgctx_data, 55)))((OperatorObserverBase_2_t03084B3EF166D34362575D1C5D1D9F9A3E0A2D45*)__this, il2cpp_rgctx_method(method->klass->rgctx_data, 55));
				return;
			}
		});
		try
		{
			RuntimeObject* L_0 = ((OperatorObserverBase_2_t03084B3EF166D34362575D1C5D1D9F9A3E0A2D45*)__this)->___observer;
			il2cpp_codegen_memory_barrier();
			Exception_t* L_1 = ___0_error;
			InterfaceActionInvoker1< Exception_t* >::Invoke(1, il2cpp_rgctx_data(method->klass->rgctx_data, 1), L_0, L_1);
			goto IL_0017;
		}
		catch(Il2CppExceptionWrapper& e)
		{
			__finallyBlock.StoreException(e.ex);
		}
	}

IL_0017:
	{
		return;
	}
}
IL2CPP_EXTERN_C IL2CPP_METHOD_ATTR void ZipLatest_OnCompleted_mA4F3FD7DEBF1941CB7C19462D5286BC3BAF3BC4C_gshared (ZipLatest_t096D8B16E8B661CC37029CF4B57B0BD0950B92C2* __this, const RuntimeMethod* method) 
{
	{
		auto __finallyBlock = il2cpp::utils::Finally([&]
		{

FINALLY_000f:
			{
				((  void (*) (OperatorObserverBase_2_t03084B3EF166D34362575D1C5D1D9F9A3E0A2D45*, const RuntimeMethod*))il2cpp_codegen_get_direct_method_pointer(il2cpp_rgctx_method(method->klass->rgctx_data, 55)))((OperatorObserverBase_2_t03084B3EF166D34362575D1C5D1D9F9A3E0A2D45*)__this, il2cpp_rgctx_method(method->klass->rgctx_data, 55));
				return;
			}
		});
		try
		{
			RuntimeObject* L_0 = ((OperatorObserverBase_2_t03084B3EF166D34362575D1C5D1D9F9A3E0A2D45*)__this)->___observer;
			il2cpp_codegen_memory_barrier();
			InterfaceActionInvoker0::Invoke(0, il2cpp_rgctx_data(method->klass->rgctx_data, 1), L_0);
			goto IL_0016;
		}
		catch(Il2CppExceptionWrapper& e)
		{
			__finallyBlock.StoreException(e.ex);
		}
	}

IL_0016:
	{
		return;
	}
}
#ifdef __clang__
#pragma clang diagnostic pop
#endif
#ifdef __clang__
#pragma clang diagnostic push
#pragma clang diagnostic ignored "-Winvalid-offsetof"
#pragma clang diagnostic ignored "-Wunused-variable"
#endif
IL2CPP_EXTERN_C IL2CPP_METHOD_ATTR void ZipLatest__ctor_m251F483CC212638BD019F872DF2A2AF6ED9AB08D_gshared (ZipLatest_t89E7655446CD35D755E2491211C53AF52FC715AB* __this, int32_t ___0_length, ZipLatestObservable_8_tDD06429D50DB3937DC11BBEBD64D122224743186* ___1_parent, RuntimeObject* ___2_observer, RuntimeObject* ___3_cancel, const RuntimeMethod* method) 
{
	static bool s_Il2CppMethodInitialized;
	if (!s_Il2CppMethodInitialized)
	{
		il2cpp_codegen_initialize_runtime_metadata((uintptr_t*)&RuntimeObject_il2cpp_TypeInfo_var);
		s_Il2CppMethodInitialized = true;
	}
	{
		RuntimeObject* L_0 = (RuntimeObject*)il2cpp_codegen_object_new(RuntimeObject_il2cpp_TypeInfo_var);
		Object__ctor_mE837C6B9FA8C6D5D109F4B2EC885D79919AC0EA2(L_0, NULL);
		__this->___gate = L_0;
		Il2CppCodeGenWriteBarrier((void**)(&__this->___gate), (void*)L_0);
		int32_t L_1 = ___0_length;
		RuntimeObject* L_2 = ___2_observer;
		RuntimeObject* L_3 = ___3_cancel;
		((  void (*) (NthZipLatestObserverBase_1_t55CA24F5E62E448637488B2CC8A70FAB76DCF2C7*, int32_t, RuntimeObject*, RuntimeObject*, const RuntimeMethod*))il2cpp_codegen_get_direct_method_pointer(il2cpp_rgctx_method(method->klass->rgctx_data, 2)))((NthZipLatestObserverBase_1_t55CA24F5E62E448637488B2CC8A70FAB76DCF2C7*)__this, L_1, L_2, L_3, il2cpp_rgctx_method(method->klass->rgctx_data, 2));
		ZipLatestObservable_8_tDD06429D50DB3937DC11BBEBD64D122224743186* L_4 = ___1_parent;
		__this->___parent = L_4;
		Il2CppCodeGenWriteBarrier((void**)(&__this->___parent), (void*)L_4);
		return;
	}
}
IL2CPP_EXTERN_C IL2CPP_METHOD_ATTR RuntimeObject* ZipLatest_Run_m782A07FD8D85B3C4224EA78FAD9C07642AD3ECDE_gshared (ZipLatest_t89E7655446CD35D755E2491211C53AF52FC715AB* __this, const RuntimeMethod* method) 
{
	static bool s_Il2CppMethodInitialized;
	if (!s_Il2CppMethodInitialized)
	{
		il2cpp_codegen_initialize_runtime_metadata((uintptr_t*)&IDisposableU5BU5D_t7D2E88760CCE6C653A28D1DB1108AFA898478DEE_il2cpp_TypeInfo_var);
		s_Il2CppMethodInitialized = true;
	}
	RuntimeObject* V_0 = NULL;
	RuntimeObject* V_1 = NULL;
	RuntimeObject* V_2 = NULL;
	RuntimeObject* V_3 = NULL;
	RuntimeObject* V_4 = NULL;
	RuntimeObject* V_5 = NULL;
	RuntimeObject* V_6 = NULL;
	IDisposableU5BU5D_t7D2E88760CCE6C653A28D1DB1108AFA898478DEE* V_7 = NULL;
	{
		RuntimeObject* L_0 = __this->___gate;
		ZipLatestObserver_1_t2775504DC0FA5150EE5EA0DEA2627EB47CADEB3C* L_1 = (ZipLatestObserver_1_t2775504DC0FA5150EE5EA0DEA2627EB47CADEB3C*)il2cpp_codegen_object_new(il2cpp_rgctx_data(method->klass->rgctx_data, 6));
		((  void (*) (ZipLatestObserver_1_t2775504DC0FA5150EE5EA0DEA2627EB47CADEB3C*, RuntimeObject*, RuntimeObject*, int32_t, const RuntimeMethod*))il2cpp_codegen_get_direct_method_pointer(il2cpp_rgctx_method(method->klass->rgctx_data, 7)))(L_1, L_0, (RuntimeObject*)__this, 0, il2cpp_rgctx_method(method->klass->rgctx_data, 7));
		__this->___c1 = L_1;
		Il2CppCodeGenWriteBarrier((void**)(&__this->___c1), (void*)L_1);
		RuntimeObject* L_2 = __this->___gate;
		ZipLatestObserver_1_t2775504DC0FA5150EE5EA0DEA2627EB47CADEB3C* L_3 = (ZipLatestObserver_1_t2775504DC0FA5150EE5EA0DEA2627EB47CADEB3C*)il2cpp_codegen_object_new(il2cpp_rgctx_data(method->klass->rgctx_data, 8));
		((  void (*) (ZipLatestObserver_1_t2775504DC0FA5150EE5EA0DEA2627EB47CADEB3C*, RuntimeObject*, RuntimeObject*, int32_t, const RuntimeMethod*))il2cpp_codegen_get_direct_method_pointer(il2cpp_rgctx_method(method->klass->rgctx_data, 9)))(L_3, L_2, (RuntimeObject*)__this, 1, il2cpp_rgctx_method(method->klass->rgctx_data, 9));
		__this->___c2 = L_3;
		Il2CppCodeGenWriteBarrier((void**)(&__this->___c2), (void*)L_3);
		RuntimeObject* L_4 = __this->___gate;
		ZipLatestObserver_1_t2775504DC0FA5150EE5EA0DEA2627EB47CADEB3C* L_5 = (ZipLatestObserver_1_t2775504DC0FA5150EE5EA0DEA2627EB47CADEB3C*)il2cpp_codegen_object_new(il2cpp_rgctx_data(method->klass->rgctx_data, 10));
		((  void (*) (ZipLatestObserver_1_t2775504DC0FA5150EE5EA0DEA2627EB47CADEB3C*, RuntimeObject*, RuntimeObject*, int32_t, const RuntimeMethod*))il2cpp_codegen_get_direct_method_pointer(il2cpp_rgctx_method(method->klass->rgctx_data, 11)))(L_5, L_4, (RuntimeObject*)__this, 2, il2cpp_rgctx_method(method->klass->rgctx_data, 11));
		__this->___c3 = L_5;
		Il2CppCodeGenWriteBarrier((void**)(&__this->___c3), (void*)L_5);
		RuntimeObject* L_6 = __this->___gate;
		ZipLatestObserver_1_t2775504DC0FA5150EE5EA0DEA2627EB47CADEB3C* L_7 = (ZipLatestObserver_1_t2775504DC0FA5150EE5EA0DEA2627EB47CADEB3C*)il2cpp_codegen_object_new(il2cpp_rgctx_data(method->klass->rgctx_data, 12));
		((  void (*) (ZipLatestObserver_1_t2775504DC0FA5150EE5EA0DEA2627EB47CADEB3C*, RuntimeObject*, RuntimeObject*, int32_t, const RuntimeMethod*))il2cpp_codegen_get_direct_method_pointer(il2cpp_rgctx_method(method->klass->rgctx_data, 13)))(L_7, L_6, (RuntimeObject*)__this, 3, il2cpp_rgctx_method(method->klass->rgctx_data, 13));
		__this->___c4 = L_7;
		Il2CppCodeGenWriteBarrier((void**)(&__this->___c4), (void*)L_7);
		RuntimeObject* L_8 = __this->___gate;
		ZipLatestObserver_1_t2775504DC0FA5150EE5EA0DEA2627EB47CADEB3C* L_9 = (ZipLatestObserver_1_t2775504DC0FA5150EE5EA0DEA2627EB47CADEB3C*)il2cpp_codegen_object_new(il2cpp_rgctx_data(method->klass->rgctx_data, 14));
		((  void (*) (ZipLatestObserver_1_t2775504DC0FA5150EE5EA0DEA2627EB47CADEB3C*, RuntimeObject*, RuntimeObject*, int32_t, const RuntimeMethod*))il2cpp_codegen_get_direct_method_pointer(il2cpp_rgctx_method(method->klass->rgctx_data, 15)))(L_9, L_8, (RuntimeObject*)__this, 4, il2cpp_rgctx_method(method->klass->rgctx_data, 15));
		__this->___c5 = L_9;
		Il2CppCodeGenWriteBarrier((void**)(&__this->___c5), (void*)L_9);
		RuntimeObject* L_10 = __this->___gate;
		ZipLatestObserver_1_t2775504DC0FA5150EE5EA0DEA2627EB47CADEB3C* L_11 = (ZipLatestObserver_1_t2775504DC0FA5150EE5EA0DEA2627EB47CADEB3C*)il2cpp_codegen_object_new(il2cpp_rgctx_data(method->klass->rgctx_data, 16));
		((  void (*) (ZipLatestObserver_1_t2775504DC0FA5150EE5EA0DEA2627EB47CADEB3C*, RuntimeObject*, RuntimeObject*, int32_t, const RuntimeMethod*))il2cpp_codegen_get_direct_method_pointer(il2cpp_rgctx_method(method->klass->rgctx_data, 17)))(L_11, L_10, (RuntimeObject*)__this, 5, il2cpp_rgctx_method(method->klass->rgctx_data, 17));
		__this->___c6 = L_11;
		Il2CppCodeGenWriteBarrier((void**)(&__this->___c6), (void*)L_11);
		RuntimeObject* L_12 = __this->___gate;
		ZipLatestObserver_1_t2775504DC0FA5150EE5EA0DEA2627EB47CADEB3C* L_13 = (ZipLatestObserver_1_t2775504DC0FA5150EE5EA0DEA2627EB47CADEB3C*)il2cpp_codegen_object_new(il2cpp_rgctx_data(method->klass->rgctx_data, 18));
		((  void (*) (ZipLatestObserver_1_t2775504DC0FA5150EE5EA0DEA2627EB47CADEB3C*, RuntimeObject*, RuntimeObject*, int32_t, const RuntimeMethod*))il2cpp_codegen_get_direct_method_pointer(il2cpp_rgctx_method(method->klass->rgctx_data, 19)))(L_13, L_12, (RuntimeObject*)__this, 6, il2cpp_rgctx_method(method->klass->rgctx_data, 19));
		__this->___c7 = L_13;
		Il2CppCodeGenWriteBarrier((void**)(&__this->___c7), (void*)L_13);
		ZipLatestObservable_8_tDD06429D50DB3937DC11BBEBD64D122224743186* L_14 = __this->___parent;
		RuntimeObject* L_15 = L_14->___source1;
		ZipLatestObserver_1_t2775504DC0FA5150EE5EA0DEA2627EB47CADEB3C* L_16 = __this->___c1;
		RuntimeObject* L_17;
		L_17 = InterfaceFuncInvoker1< RuntimeObject*, RuntimeObject* >::Invoke(0, il2cpp_rgctx_data(method->klass->rgctx_data, 20), L_15, (RuntimeObject*)L_16);
		V_0 = L_17;
		ZipLatestObservable_8_tDD06429D50DB3937DC11BBEBD64D122224743186* L_18 = __this->___parent;
		RuntimeObject* L_19 = L_18->___source2;
		ZipLatestObserver_1_t2775504DC0FA5150EE5EA0DEA2627EB47CADEB3C* L_20 = __this->___c2;
		RuntimeObject* L_21;
		L_21 = InterfaceFuncInvoker1< RuntimeObject*, RuntimeObject* >::Invoke(0, il2cpp_rgctx_data(method->klass->rgctx_data, 23), L_19, (RuntimeObject*)L_20);
		V_1 = L_21;
		ZipLatestObservable_8_tDD06429D50DB3937DC11BBEBD64D122224743186* L_22 = __this->___parent;
		RuntimeObject* L_23 = L_22->___source3;
		ZipLatestObserver_1_t2775504DC0FA5150EE5EA0DEA2627EB47CADEB3C* L_24 = __this->___c3;
		RuntimeObject* L_25;
		L_25 = InterfaceFuncInvoker1< RuntimeObject*, RuntimeObject* >::Invoke(0, il2cpp_rgctx_data(method->klass->rgctx_data, 26), L_23, (RuntimeObject*)L_24);
		V_2 = L_25;
		ZipLatestObservable_8_tDD06429D50DB3937DC11BBEBD64D122224743186* L_26 = __this->___parent;
		RuntimeObject* L_27 = L_26->___source4;
		ZipLatestObserver_1_t2775504DC0FA5150EE5EA0DEA2627EB47CADEB3C* L_28 = __this->___c4;
		RuntimeObject* L_29;
		L_29 = InterfaceFuncInvoker1< RuntimeObject*, RuntimeObject* >::Invoke(0, il2cpp_rgctx_data(method->klass->rgctx_data, 29), L_27, (RuntimeObject*)L_28);
		V_3 = L_29;
		ZipLatestObservable_8_tDD06429D50DB3937DC11BBEBD64D122224743186* L_30 = __this->___parent;
		RuntimeObject* L_31 = L_30->___source5;
		ZipLatestObserver_1_t2775504DC0FA5150EE5EA0DEA2627EB47CADEB3C* L_32 = __this->___c5;
		RuntimeObject* L_33;
		L_33 = InterfaceFuncInvoker1< RuntimeObject*, RuntimeObject* >::Invoke(0, il2cpp_rgctx_data(method->klass->rgctx_data, 32), L_31, (RuntimeObject*)L_32);
		V_4 = L_33;
		ZipLatestObservable_8_tDD06429D50DB3937DC11BBEBD64D122224743186* L_34 = __this->___parent;
		RuntimeObject* L_35 = L_34->___source6;
		ZipLatestObserver_1_t2775504DC0FA5150EE5EA0DEA2627EB47CADEB3C* L_36 = __this->___c6;
		RuntimeObject* L_37;
		L_37 = InterfaceFuncInvoker1< RuntimeObject*, RuntimeObject* >::Invoke(0, il2cpp_rgctx_data(method->klass->rgctx_data, 35), L_35, (RuntimeObject*)L_36);
		V_5 = L_37;
		ZipLatestObservable_8_tDD06429D50DB3937DC11BBEBD64D122224743186* L_38 = __this->___parent;
		RuntimeObject* L_39 = L_38->___source7;
		ZipLatestObserver_1_t2775504DC0FA5150EE5EA0DEA2627EB47CADEB3C* L_40 = __this->___c7;
		RuntimeObject* L_41;
		L_41 = InterfaceFuncInvoker1< RuntimeObject*, RuntimeObject* >::Invoke(0, il2cpp_rgctx_data(method->klass->rgctx_data, 38), L_39, (RuntimeObject*)L_40);
		V_6 = L_41;
		IDisposableU5BU5D_t7D2E88760CCE6C653A28D1DB1108AFA898478DEE* L_42 = (IDisposableU5BU5D_t7D2E88760CCE6C653A28D1DB1108AFA898478DEE*)(IDisposableU5BU5D_t7D2E88760CCE6C653A28D1DB1108AFA898478DEE*)SZArrayNew(IDisposableU5BU5D_t7D2E88760CCE6C653A28D1DB1108AFA898478DEE_il2cpp_TypeInfo_var, (uint32_t)7);
		V_7 = L_42;
		IDisposableU5BU5D_t7D2E88760CCE6C653A28D1DB1108AFA898478DEE* L_43 = V_7;
		RuntimeObject* L_44 = V_0;
		ArrayElementTypeCheck (L_43, L_44);
		(L_43)->SetAtUnchecked(static_cast<il2cpp_array_size_t>(0), (RuntimeObject*)L_44);
		IDisposableU5BU5D_t7D2E88760CCE6C653A28D1DB1108AFA898478DEE* L_45 = V_7;
		RuntimeObject* L_46 = V_1;
		ArrayElementTypeCheck (L_45, L_46);
		(L_45)->SetAtUnchecked(static_cast<il2cpp_array_size_t>(1), (RuntimeObject*)L_46);
		IDisposableU5BU5D_t7D2E88760CCE6C653A28D1DB1108AFA898478DEE* L_47 = V_7;
		RuntimeObject* L_48 = V_2;
		ArrayElementTypeCheck (L_47, L_48);
		(L_47)->SetAtUnchecked(static_cast<il2cpp_array_size_t>(2), (RuntimeObject*)L_48);
		IDisposableU5BU5D_t7D2E88760CCE6C653A28D1DB1108AFA898478DEE* L_49 = V_7;
		RuntimeObject* L_50 = V_3;
		ArrayElementTypeCheck (L_49, L_50);
		(L_49)->SetAtUnchecked(static_cast<il2cpp_array_size_t>(3), (RuntimeObject*)L_50);
		IDisposableU5BU5D_t7D2E88760CCE6C653A28D1DB1108AFA898478DEE* L_51 = V_7;
		RuntimeObject* L_52 = V_4;
		ArrayElementTypeCheck (L_51, L_52);
		(L_51)->SetAtUnchecked(static_cast<il2cpp_array_size_t>(4), (RuntimeObject*)L_52);
		IDisposableU5BU5D_t7D2E88760CCE6C653A28D1DB1108AFA898478DEE* L_53 = V_7;
		RuntimeObject* L_54 = V_5;
		ArrayElementTypeCheck (L_53, L_54);
		(L_53)->SetAtUnchecked(static_cast<il2cpp_array_size_t>(5), (RuntimeObject*)L_54);
		IDisposableU5BU5D_t7D2E88760CCE6C653A28D1DB1108AFA898478DEE* L_55 = V_7;
		RuntimeObject* L_56 = V_6;
		ArrayElementTypeCheck (L_55, L_56);
		(L_55)->SetAtUnchecked(static_cast<il2cpp_array_size_t>(6), (RuntimeObject*)L_56);
		IDisposableU5BU5D_t7D2E88760CCE6C653A28D1DB1108AFA898478DEE* L_57 = V_7;
		RuntimeObject* L_58;
		L_58 = StableCompositeDisposable_Create_mAE88A2EEEEC49810D9C7006A9C1BDD5D197BB144(L_57, NULL);
		return (RuntimeObject*)L_58;
	}
}
IL2CPP_EXTERN_C IL2CPP_METHOD_ATTR void ZipLatest_GetResult_m7EDCD22841EBF9FC7884613BF9539A623E613B9C_gshared (ZipLatest_t89E7655446CD35D755E2491211C53AF52FC715AB* __this, Il2CppFullySharedGenericAny* il2cppRetVal, const RuntimeMethod* method) 
{
	const uint32_t SizeOf_TR_t56BE064E24C73554C34F8C0ED9E164847F8586F0 = il2cpp_codegen_sizeof(il2cpp_rgctx_data_no_init(method->klass->rgctx_data, 57));
	const uint32_t SizeOf_T1_t49F0A7312061193394BB8C60EE28D2D972C31CF6 = il2cpp_codegen_sizeof(il2cpp_rgctx_data_no_init(method->klass->rgctx_data, 43));
	const Il2CppFullySharedGenericAny L_3 = alloca(SizeOf_T1_t49F0A7312061193394BB8C60EE28D2D972C31CF6);
	const uint32_t SizeOf_T2_t50F4AF4D6316D4B0D3E1499BF381BB302E1CC663 = il2cpp_codegen_sizeof(il2cpp_rgctx_data_no_init(method->klass->rgctx_data, 45));
	const Il2CppFullySharedGenericAny L_5 = alloca(SizeOf_T2_t50F4AF4D6316D4B0D3E1499BF381BB302E1CC663);
	const uint32_t SizeOf_T3_t90CEDC77528EC38F77D80A89E3339996EE407CBA = il2cpp_codegen_sizeof(il2cpp_rgctx_data_no_init(method->klass->rgctx_data, 47));
	const Il2CppFullySharedGenericAny L_7 = alloca(SizeOf_T3_t90CEDC77528EC38F77D80A89E3339996EE407CBA);
	const uint32_t SizeOf_T4_t98CF4B1567837B371E23AA87DE703FAD5059DC63 = il2cpp_codegen_sizeof(il2cpp_rgctx_data_no_init(method->klass->rgctx_data, 49));
	const Il2CppFullySharedGenericAny L_9 = alloca(SizeOf_T4_t98CF4B1567837B371E23AA87DE703FAD5059DC63);
	const uint32_t SizeOf_T5_tBF3548FD5EE3A47F7F0BA2E04841CCEA4443B172 = il2cpp_codegen_sizeof(il2cpp_rgctx_data_no_init(method->klass->rgctx_data, 51));
	const Il2CppFullySharedGenericAny L_11 = alloca(SizeOf_T5_tBF3548FD5EE3A47F7F0BA2E04841CCEA4443B172);
	const uint32_t SizeOf_T6_t5D1C5CF89A319042359AC7D351B538AEDB468E13 = il2cpp_codegen_sizeof(il2cpp_rgctx_data_no_init(method->klass->rgctx_data, 53));
	const Il2CppFullySharedGenericAny L_13 = alloca(SizeOf_T6_t5D1C5CF89A319042359AC7D351B538AEDB468E13);
	const uint32_t SizeOf_T7_tF4C950A369D9D4F11E68F5BE6EBFF8872CAAE185 = il2cpp_codegen_sizeof(il2cpp_rgctx_data_no_init(method->klass->rgctx_data, 55));
	const Il2CppFullySharedGenericAny L_15 = alloca(SizeOf_T7_tF4C950A369D9D4F11E68F5BE6EBFF8872CAAE185);
	const Il2CppFullySharedGenericAny L_16 = alloca(SizeOf_TR_t56BE064E24C73554C34F8C0ED9E164847F8586F0);
	{
		ZipLatestObservable_8_tDD06429D50DB3937DC11BBEBD64D122224743186* L_0 = __this->___parent;
		ZipLatestFunc_8_t8C9452002B971157EF308C2B1CF67DCF574D9E58* L_1 = L_0->___resultSelector;
		ZipLatestObserver_1_t2775504DC0FA5150EE5EA0DEA2627EB47CADEB3C* L_2 = __this->___c1;
		InvokerActionInvoker1< Il2CppFullySharedGenericAny* >::Invoke(il2cpp_codegen_get_direct_method_pointer(il2cpp_rgctx_method(method->klass->rgctx_data, 42)), il2cpp_rgctx_method(method->klass->rgctx_data, 42), L_2, (Il2CppFullySharedGenericAny*)L_3);
		ZipLatestObserver_1_t2775504DC0FA5150EE5EA0DEA2627EB47CADEB3C* L_4 = __this->___c2;
		InvokerActionInvoker1< Il2CppFullySharedGenericAny* >::Invoke(il2cpp_codegen_get_direct_method_pointer(il2cpp_rgctx_method(method->klass->rgctx_data, 44)), il2cpp_rgctx_method(method->klass->rgctx_data, 44), L_4, (Il2CppFullySharedGenericAny*)L_5);
		ZipLatestObserver_1_t2775504DC0FA5150EE5EA0DEA2627EB47CADEB3C* L_6 = __this->___c3;
		InvokerActionInvoker1< Il2CppFullySharedGenericAny* >::Invoke(il2cpp_codegen_get_direct_method_pointer(il2cpp_rgctx_method(method->klass->rgctx_data, 46)), il2cpp_rgctx_method(method->klass->rgctx_data, 46), L_6, (Il2CppFullySharedGenericAny*)L_7);
		ZipLatestObserver_1_t2775504DC0FA5150EE5EA0DEA2627EB47CADEB3C* L_8 = __this->___c4;
		InvokerActionInvoker1< Il2CppFullySharedGenericAny* >::Invoke(il2cpp_codegen_get_direct_method_pointer(il2cpp_rgctx_method(method->klass->rgctx_data, 48)), il2cpp_rgctx_method(method->klass->rgctx_data, 48), L_8, (Il2CppFullySharedGenericAny*)L_9);
		ZipLatestObserver_1_t2775504DC0FA5150EE5EA0DEA2627EB47CADEB3C* L_10 = __this->___c5;
		InvokerActionInvoker1< Il2CppFullySharedGenericAny* >::Invoke(il2cpp_codegen_get_direct_method_pointer(il2cpp_rgctx_method(method->klass->rgctx_data, 50)), il2cpp_rgctx_method(method->klass->rgctx_data, 50), L_10, (Il2CppFullySharedGenericAny*)L_11);
		ZipLatestObserver_1_t2775504DC0FA5150EE5EA0DEA2627EB47CADEB3C* L_12 = __this->___c6;
		InvokerActionInvoker1< Il2CppFullySharedGenericAny* >::Invoke(il2cpp_codegen_get_direct_method_pointer(il2cpp_rgctx_method(method->klass->rgctx_data, 52)), il2cpp_rgctx_method(method->klass->rgctx_data, 52), L_12, (Il2CppFullySharedGenericAny*)L_13);
		ZipLatestObserver_1_t2775504DC0FA5150EE5EA0DEA2627EB47CADEB3C* L_14 = __this->___c7;
		InvokerActionInvoker1< Il2CppFullySharedGenericAny* >::Invoke(il2cpp_codegen_get_direct_method_pointer(il2cpp_rgctx_method(method->klass->rgctx_data, 54)), il2cpp_rgctx_method(method->klass->rgctx_data, 54), L_14, (Il2CppFullySharedGenericAny*)L_15);
		InvokerActionInvoker8< Il2CppFullySharedGenericAny, Il2CppFullySharedGenericAny, Il2CppFullySharedGenericAny, Il2CppFullySharedGenericAny, Il2CppFullySharedGenericAny, Il2CppFullySharedGenericAny, Il2CppFullySharedGenericAny, Il2CppFullySharedGenericAny* >::Invoke(il2cpp_codegen_get_direct_method_pointer(il2cpp_rgctx_method(method->klass->rgctx_data, 56)), il2cpp_rgctx_method(method->klass->rgctx_data, 56), L_1, (il2cpp_codegen_class_is_value_type(il2cpp_rgctx_data_no_init(method->klass->rgctx_data, 43)) ? L_3: *(void**)L_3), (il2cpp_codegen_class_is_value_type(il2cpp_rgctx_data_no_init(method->klass->rgctx_data, 45)) ? L_5: *(void**)L_5), (il2cpp_codegen_class_is_value_type(il2cpp_rgctx_data_no_init(method->klass->rgctx_data, 47)) ? L_7: *(void**)L_7), (il2cpp_codegen_class_is_value_type(il2cpp_rgctx_data_no_init(method->klass->rgctx_data, 49)) ? L_9: *(void**)L_9), (il2cpp_codegen_class_is_value_type(il2cpp_rgctx_data_no_init(method->klass->rgctx_data, 51)) ? L_11: *(void**)L_11), (il2cpp_codegen_class_is_value_type(il2cpp_rgctx_data_no_init(method->klass->rgctx_data, 53)) ? L_13: *(void**)L_13), (il2cpp_codegen_class_is_value_type(il2cpp_rgctx_data_no_init(method->klass->rgctx_data, 55)) ? L_15: *(void**)L_15), (Il2CppFullySharedGenericAny*)L_16);
		il2cpp_codegen_memcpy(il2cppRetVal, L_16, SizeOf_TR_t56BE064E24C73554C34F8C0ED9E164847F8586F0);
		return;
	}
}
IL2CPP_EXTERN_C IL2CPP_METHOD_ATTR void ZipLatest_OnNext_m070FD84A0AC6DDA6C288A239AA26C8647DB575DB_gshared (ZipLatest_t89E7655446CD35D755E2491211C53AF52FC715AB* __this, Il2CppFullySharedGenericAny ___0_value, const RuntimeMethod* method) 
{
	const uint32_t SizeOf_TR_t56BE064E24C73554C34F8C0ED9E164847F8586F0 = il2cpp_codegen_sizeof(il2cpp_rgctx_data_no_init(method->klass->rgctx_data, 57));
	const Il2CppFullySharedGenericAny L_1 = alloca(SizeOf_TR_t56BE064E24C73554C34F8C0ED9E164847F8586F0);
	{
		RuntimeObject* L_0 = ((OperatorObserverBase_2_t03084B3EF166D34362575D1C5D1D9F9A3E0A2D45*)__this)->___observer;
		il2cpp_codegen_memory_barrier();
		il2cpp_codegen_memcpy(L_1, (il2cpp_codegen_class_is_value_type(il2cpp_rgctx_data_no_init(method->klass->rgctx_data, 57)) ? ___0_value : &___0_value), SizeOf_TR_t56BE064E24C73554C34F8C0ED9E164847F8586F0);
		InterfaceActionInvoker1Invoker< Il2CppFullySharedGenericAny >::Invoke(2, il2cpp_rgctx_data(method->klass->rgctx_data, 1), L_0, (il2cpp_codegen_class_is_value_type(il2cpp_rgctx_data_no_init(method->klass->rgctx_data, 57)) ? L_1: *(void**)L_1));
		return;
	}
}
IL2CPP_EXTERN_C IL2CPP_METHOD_ATTR void ZipLatest_OnError_m1CF5DD5EC13AD29A46ABA9FAABEF547C5BA3D151_gshared (ZipLatest_t89E7655446CD35D755E2491211C53AF52FC715AB* __this, Exception_t* ___0_error, const RuntimeMethod* method) 
{
	{
		auto __finallyBlock = il2cpp::utils::Finally([&]
		{

FINALLY_0010:
			{
				((  void (*) (OperatorObserverBase_2_t03084B3EF166D34362575D1C5D1D9F9A3E0A2D45*, const RuntimeMethod*))il2cpp_codegen_get_direct_method_pointer(il2cpp_rgctx_method(method->klass->rgctx_data, 62)))((OperatorObserverBase_2_t03084B3EF166D34362575D1C5D1D9F9A3E0A2D45*)__this, il2cpp_rgctx_method(method->klass->rgctx_data, 62));
				return;
			}
		});
		try
		{
			RuntimeObject* L_0 = ((OperatorObserverBase_2_t03084B3EF166D34362575D1C5D1D9F9A3E0A2D45*)__this)->___observer;
			il2cpp_codegen_memory_barrier();
			Exception_t* L_1 = ___0_error;
			InterfaceActionInvoker1< Exception_t* >::Invoke(1, il2cpp_rgctx_data(method->klass->rgctx_data, 1), L_0, L_1);
			goto IL_0017;
		}
		catch(Il2CppExceptionWrapper& e)
		{
			__finallyBlock.StoreException(e.ex);
		}
	}

IL_0017:
	{
		return;
	}
}
IL2CPP_EXTERN_C IL2CPP_METHOD_ATTR void ZipLatest_OnCompleted_mD3D9A3981531EDB4548F8D2D28D83E24E77EFA26_gshared (ZipLatest_t89E7655446CD35D755E2491211C53AF52FC715AB* __this, const RuntimeMethod* method) 
{
	{
		auto __finallyBlock = il2cpp::utils::Finally([&]
		{

FINALLY_000f:
			{
				((  void (*) (OperatorObserverBase_2_t03084B3EF166D34362575D1C5D1D9F9A3E0A2D45*, const RuntimeMethod*))il2cpp_codegen_get_direct_method_pointer(il2cpp_rgctx_method(method->klass->rgctx_data, 62)))((OperatorObserverBase_2_t03084B3EF166D34362575D1C5D1D9F9A3E0A2D45*)__this, il2cpp_rgctx_method(method->klass->rgctx_data, 62));
				return;
			}
		});
		try
		{
			RuntimeObject* L_0 = ((OperatorObserverBase_2_t03084B3EF166D34362575D1C5D1D9F9A3E0A2D45*)__this)->___observer;
			il2cpp_codegen_memory_barrier();
			InterfaceActionInvoker0::Invoke(0, il2cpp_rgctx_data(method->klass->rgctx_data, 1), L_0);
			goto IL_0016;
		}
		catch(Il2CppExceptionWrapper& e)
		{
			__finallyBlock.StoreException(e.ex);
		}
	}

IL_0016:
	{
		return;
	}
}
#ifdef __clang__
#pragma clang diagnostic pop
#endif
#ifdef __clang__
#pragma clang diagnostic push
#pragma clang diagnostic ignored "-Winvalid-offsetof"
#pragma clang diagnostic ignored "-Wunused-variable"
#endif
void ZipLatestFunc_4_Invoke_m40BD5A20EE7B3F89046BC7AB2495F516EE3C6A9B_Multicast(ZipLatestFunc_4_tA0B7B14C866A44395EB6FE693D4D84426D67C53E* __this, Il2CppFullySharedGenericAny ___0_arg1, Il2CppFullySharedGenericAny ___1_arg2, Il2CppFullySharedGenericAny ___2_arg3, Il2CppFullySharedGenericAny* il2cppRetVal, const RuntimeMethod* method)
{
	il2cpp_array_size_t length = __this->___delegates->max_length;
	Delegate_t** delegatesToInvoke = reinterpret_cast<Delegate_t**>(__this->___delegates->GetAddressAtUnchecked(0));
	for (il2cpp_array_size_t i = 0; i < length; i++)
	{
		ZipLatestFunc_4_tA0B7B14C866A44395EB6FE693D4D84426D67C53E* currentDelegate = reinterpret_cast<ZipLatestFunc_4_tA0B7B14C866A44395EB6FE693D4D84426D67C53E*>(delegatesToInvoke[i]);
		typedef void (*FunctionPointerType) (RuntimeObject*, Il2CppFullySharedGenericAny, Il2CppFullySharedGenericAny, Il2CppFullySharedGenericAny, Il2CppFullySharedGenericAny*, const RuntimeMethod*);
		((FunctionPointerType)currentDelegate->___invoke_impl)((Il2CppObject*)currentDelegate->___method_code, ___0_arg1, ___1_arg2, ___2_arg3, il2cppRetVal, reinterpret_cast<RuntimeMethod*>(currentDelegate->___method));
	}
}
void ZipLatestFunc_4_Invoke_m40BD5A20EE7B3F89046BC7AB2495F516EE3C6A9B_OpenStaticInvoker(ZipLatestFunc_4_tA0B7B14C866A44395EB6FE693D4D84426D67C53E* __this, Il2CppFullySharedGenericAny ___0_arg1, Il2CppFullySharedGenericAny ___1_arg2, Il2CppFullySharedGenericAny ___2_arg3, Il2CppFullySharedGenericAny* il2cppRetVal, const RuntimeMethod* method)
{
	InvokerActionInvoker4< Il2CppFullySharedGenericAny, Il2CppFullySharedGenericAny, Il2CppFullySharedGenericAny, Il2CppFullySharedGenericAny* >::Invoke((Il2CppMethodPointer)__this->___method_ptr, method, NULL, ___0_arg1, ___1_arg2, ___2_arg3, il2cppRetVal);
}
void ZipLatestFunc_4_Invoke_m40BD5A20EE7B3F89046BC7AB2495F516EE3C6A9B_ClosedStaticInvoker(ZipLatestFunc_4_tA0B7B14C866A44395EB6FE693D4D84426D67C53E* __this, Il2CppFullySharedGenericAny ___0_arg1, Il2CppFullySharedGenericAny ___1_arg2, Il2CppFullySharedGenericAny ___2_arg3, Il2CppFullySharedGenericAny* il2cppRetVal, const RuntimeMethod* method)
{
	InvokerActionInvoker5< RuntimeObject*, Il2CppFullySharedGenericAny, Il2CppFullySharedGenericAny, Il2CppFullySharedGenericAny, Il2CppFullySharedGenericAny* >::Invoke((Il2CppMethodPointer)__this->___method_ptr, method, NULL, __this->___m_target, ___0_arg1, ___1_arg2, ___2_arg3, il2cppRetVal);
}
void ZipLatestFunc_4_Invoke_m40BD5A20EE7B3F89046BC7AB2495F516EE3C6A9B_ClosedInstInvoker(ZipLatestFunc_4_tA0B7B14C866A44395EB6FE693D4D84426D67C53E* __this, Il2CppFullySharedGenericAny ___0_arg1, Il2CppFullySharedGenericAny ___1_arg2, Il2CppFullySharedGenericAny ___2_arg3, Il2CppFullySharedGenericAny* il2cppRetVal, const RuntimeMethod* method)
{
	InvokerActionInvoker4< Il2CppFullySharedGenericAny, Il2CppFullySharedGenericAny, Il2CppFullySharedGenericAny, Il2CppFullySharedGenericAny* >::Invoke((Il2CppMethodPointer)__this->___method_ptr, method, __this->___m_target, ___0_arg1, ___1_arg2, ___2_arg3, il2cppRetVal);
}
void ZipLatestFunc_4_Invoke_m40BD5A20EE7B3F89046BC7AB2495F516EE3C6A9B_OpenInstInvoker(ZipLatestFunc_4_tA0B7B14C866A44395EB6FE693D4D84426D67C53E* __this, Il2CppFullySharedGenericAny ___0_arg1, Il2CppFullySharedGenericAny ___1_arg2, Il2CppFullySharedGenericAny ___2_arg3, Il2CppFullySharedGenericAny* il2cppRetVal, const RuntimeMethod* method)
{
	InvokerActionInvoker3< Il2CppFullySharedGenericAny, Il2CppFullySharedGenericAny, Il2CppFullySharedGenericAny* >::Invoke((Il2CppMethodPointer)__this->___method_ptr, method, ___0_arg1, ___1_arg2, ___2_arg3, il2cppRetVal);
}
void ZipLatestFunc_4_Invoke_m40BD5A20EE7B3F89046BC7AB2495F516EE3C6A9B_OpenVirtualInvoker(ZipLatestFunc_4_tA0B7B14C866A44395EB6FE693D4D84426D67C53E* __this, Il2CppFullySharedGenericAny ___0_arg1, Il2CppFullySharedGenericAny ___1_arg2, Il2CppFullySharedGenericAny ___2_arg3, Il2CppFullySharedGenericAny* il2cppRetVal, const RuntimeMethod* method)
{
	VirtualActionInvoker3Invoker< Il2CppFullySharedGenericAny, Il2CppFullySharedGenericAny, Il2CppFullySharedGenericAny* >::Invoke(il2cpp_codegen_method_get_slot(method), (RuntimeObject*)___0_arg1, ___1_arg2, ___2_arg3, il2cppRetVal);
}
void ZipLatestFunc_4_Invoke_m40BD5A20EE7B3F89046BC7AB2495F516EE3C6A9B_OpenInterfaceInvoker(ZipLatestFunc_4_tA0B7B14C866A44395EB6FE693D4D84426D67C53E* __this, Il2CppFullySharedGenericAny ___0_arg1, Il2CppFullySharedGenericAny ___1_arg2, Il2CppFullySharedGenericAny ___2_arg3, Il2CppFullySharedGenericAny* il2cppRetVal, const RuntimeMethod* method)
{
	InterfaceActionInvoker3Invoker< Il2CppFullySharedGenericAny, Il2CppFullySharedGenericAny, Il2CppFullySharedGenericAny* >::Invoke(il2cpp_codegen_method_get_slot(method), il2cpp_codegen_method_get_declaring_type(method), (RuntimeObject*)___0_arg1, ___1_arg2, ___2_arg3, il2cppRetVal);
}
void ZipLatestFunc_4_Invoke_m40BD5A20EE7B3F89046BC7AB2495F516EE3C6A9B_OpenGenericVirtualInvoker(ZipLatestFunc_4_tA0B7B14C866A44395EB6FE693D4D84426D67C53E* __this, Il2CppFullySharedGenericAny ___0_arg1, Il2CppFullySharedGenericAny ___1_arg2, Il2CppFullySharedGenericAny ___2_arg3, Il2CppFullySharedGenericAny* il2cppRetVal, const RuntimeMethod* method)
{
	GenericVirtualActionInvoker3Invoker< Il2CppFullySharedGenericAny, Il2CppFullySharedGenericAny, Il2CppFullySharedGenericAny* >::Invoke(method, (RuntimeObject*)___0_arg1, ___1_arg2, ___2_arg3, il2cppRetVal);
}
void ZipLatestFunc_4_Invoke_m40BD5A20EE7B3F89046BC7AB2495F516EE3C6A9B_OpenGenericInterfaceInvoker(ZipLatestFunc_4_tA0B7B14C866A44395EB6FE693D4D84426D67C53E* __this, Il2CppFullySharedGenericAny ___0_arg1, Il2CppFullySharedGenericAny ___1_arg2, Il2CppFullySharedGenericAny ___2_arg3, Il2CppFullySharedGenericAny* il2cppRetVal, const RuntimeMethod* method)
{
	GenericInterfaceActionInvoker3Invoker< Il2CppFullySharedGenericAny, Il2CppFullySharedGenericAny, Il2CppFullySharedGenericAny* >::Invoke(method, (RuntimeObject*)___0_arg1, ___1_arg2, ___2_arg3, il2cppRetVal);
}
IL2CPP_EXTERN_C IL2CPP_METHOD_ATTR void ZipLatestFunc_4__ctor_m26A07D613C9482720A24A6A94BE354A6BBA75990_gshared (ZipLatestFunc_4_tA0B7B14C866A44395EB6FE693D4D84426D67C53E* __this, RuntimeObject* ___0_object, intptr_t ___1_method, const RuntimeMethod* method) 
{
	__this->___method_ptr = (intptr_t)il2cpp_codegen_get_method_pointer((RuntimeMethod*)___1_method);
	__this->___method = ___1_method;
	__this->___m_target = ___0_object;
	Il2CppCodeGenWriteBarrier((void**)(&__this->___m_target), (void*)___0_object);
	int parameterCount = il2cpp_codegen_method_parameter_count((RuntimeMethod*)___1_method);
	__this->___method_code = (intptr_t)__this;
	if (MethodIsStatic((RuntimeMethod*)___1_method))
	{
		bool isOpen = parameterCount == 3;
		if (isOpen)
			__this->___invoke_impl = (intptr_t)&ZipLatestFunc_4_Invoke_m40BD5A20EE7B3F89046BC7AB2495F516EE3C6A9B_OpenStaticInvoker;
		else
			__this->___invoke_impl = (intptr_t)&ZipLatestFunc_4_Invoke_m40BD5A20EE7B3F89046BC7AB2495F516EE3C6A9B_ClosedStaticInvoker;
	}
	else
	{
		bool isOpen = parameterCount == 2;
		if (isOpen)
		{
			if (__this->___method_is_virtual)
			{
				if (il2cpp_codegen_method_is_generic_instance_method((RuntimeMethod*)___1_method))
					if (il2cpp_codegen_method_is_interface_method((RuntimeMethod*)___1_method))
						__this->___invoke_impl = (intptr_t)&ZipLatestFunc_4_Invoke_m40BD5A20EE7B3F89046BC7AB2495F516EE3C6A9B_OpenGenericInterfaceInvoker;
					else
						__this->___invoke_impl = (intptr_t)&ZipLatestFunc_4_Invoke_m40BD5A20EE7B3F89046BC7AB2495F516EE3C6A9B_OpenGenericVirtualInvoker;
				else
					if (il2cpp_codegen_method_is_interface_method((RuntimeMethod*)___1_method))
						__this->___invoke_impl = (intptr_t)&ZipLatestFunc_4_Invoke_m40BD5A20EE7B3F89046BC7AB2495F516EE3C6A9B_OpenInterfaceInvoker;
					else
						__this->___invoke_impl = (intptr_t)&ZipLatestFunc_4_Invoke_m40BD5A20EE7B3F89046BC7AB2495F516EE3C6A9B_OpenVirtualInvoker;
			}
			else
			{
				__this->___invoke_impl = (intptr_t)&ZipLatestFunc_4_Invoke_m40BD5A20EE7B3F89046BC7AB2495F516EE3C6A9B_OpenInstInvoker;
			}
		}
		else
		{
			if (___0_object == NULL)
				il2cpp_codegen_raise_exception(il2cpp_codegen_get_argument_exception(NULL, "Delegate to an instance method cannot have null 'this'."), NULL);
			__this->___invoke_impl = (intptr_t)&ZipLatestFunc_4_Invoke_m40BD5A20EE7B3F89046BC7AB2495F516EE3C6A9B_ClosedInstInvoker;
		}
	}
	__this->___extra_arg = (intptr_t)&ZipLatestFunc_4_Invoke_m40BD5A20EE7B3F89046BC7AB2495F516EE3C6A9B_Multicast;
}
IL2CPP_EXTERN_C IL2CPP_METHOD_ATTR void ZipLatestFunc_4_Invoke_m40BD5A20EE7B3F89046BC7AB2495F516EE3C6A9B_gshared (ZipLatestFunc_4_tA0B7B14C866A44395EB6FE693D4D84426D67C53E* __this, Il2CppFullySharedGenericAny ___0_arg1, Il2CppFullySharedGenericAny ___1_arg2, Il2CppFullySharedGenericAny ___2_arg3, Il2CppFullySharedGenericAny* il2cppRetVal, const RuntimeMethod* method) 
{
	typedef void (*FunctionPointerType) (RuntimeObject*, Il2CppFullySharedGenericAny, Il2CppFullySharedGenericAny, Il2CppFullySharedGenericAny, Il2CppFullySharedGenericAny*, const RuntimeMethod*);
	((FunctionPointerType)__this->___invoke_impl)((Il2CppObject*)__this->___method_code, ___0_arg1, ___1_arg2, ___2_arg3, il2cppRetVal, reinterpret_cast<RuntimeMethod*>(__this->___method));
}
IL2CPP_EXTERN_C IL2CPP_METHOD_ATTR RuntimeObject* ZipLatestFunc_4_BeginInvoke_mA51EAB5F94D32F01D09705306274D5BB76A904C6_gshared (ZipLatestFunc_4_tA0B7B14C866A44395EB6FE693D4D84426D67C53E* __this, Il2CppFullySharedGenericAny ___0_arg1, Il2CppFullySharedGenericAny ___1_arg2, Il2CppFullySharedGenericAny ___2_arg3, AsyncCallback_t7FEF460CBDCFB9C5FA2EF776984778B9A4145F4C* ___3_callback, RuntimeObject* ___4_object, const RuntimeMethod* method) 
{
	void *__d_args[4] = {0};
	RuntimeClass* ___0_arg1_klass = il2cpp_codegen_class_from_type(il2cpp_codegen_method_parameter_type((MethodInfo*)__this->___method, 0));
	__d_args[0] = (il2cpp_codegen_class_is_value_type(___0_arg1_klass) ? Box(___0_arg1_klass, ___0_arg1) : (void*)___0_arg1);
	RuntimeClass* ___1_arg2_klass = il2cpp_codegen_class_from_type(il2cpp_codegen_method_parameter_type((MethodInfo*)__this->___method, 1));
	__d_args[1] = (il2cpp_codegen_class_is_value_type(___1_arg2_klass) ? Box(___1_arg2_klass, ___1_arg2) : (void*)___1_arg2);
	RuntimeClass* ___2_arg3_klass = il2cpp_codegen_class_from_type(il2cpp_codegen_method_parameter_type((MethodInfo*)__this->___method, 2));
	__d_args[2] = (il2cpp_codegen_class_is_value_type(___2_arg3_klass) ? Box(___2_arg3_klass, ___2_arg3) : (void*)___2_arg3);
	return (RuntimeObject*)il2cpp_codegen_delegate_begin_invoke((RuntimeDelegate*)__this, __d_args, (RuntimeDelegate*)___3_callback, (RuntimeObject*)___4_object);
}
IL2CPP_EXTERN_C IL2CPP_METHOD_ATTR void ZipLatestFunc_4_EndInvoke_m7A330F4559DF5D9F07A0FBA76C8FA3CD97C0B0D4_gshared (ZipLatestFunc_4_tA0B7B14C866A44395EB6FE693D4D84426D67C53E* __this, RuntimeObject* ___0_result, Il2CppFullySharedGenericAny* il2cppRetVal, const RuntimeMethod* method) 
{
	RuntimeObject *__result = il2cpp_codegen_delegate_end_invoke((Il2CppAsyncResult*) ___0_result, 0);
	RuntimeClass* returnType = il2cpp_codegen_class_from_type(il2cpp_codegen_method_return_type((MethodInfo*)__this->___method));
	uint32_t returnTypeSize = il2cpp_codegen_sizeof(returnType);
	void* unboxStorage = alloca(returnTypeSize);
	void* unboxed = UnBox_Any((RuntimeObject*)__result, returnType, unboxStorage);
	il2cpp_codegen_memcpy(il2cppRetVal, unboxed, returnTypeSize);
}
#ifdef __clang__
#pragma clang diagnostic pop
#endif
#ifdef __clang__
#pragma clang diagnostic push
#pragma clang diagnostic ignored "-Winvalid-offsetof"
#pragma clang diagnostic ignored "-Wunused-variable"
#endif
void ZipLatestFunc_5_Invoke_m735BF699A22C286DA95ABB22F0721614F50F798E_Multicast(ZipLatestFunc_5_tB507FE69E7F829A321DBD7AD344C4E8AEC83A5C0* __this, Il2CppFullySharedGenericAny ___0_arg1, Il2CppFullySharedGenericAny ___1_arg2, Il2CppFullySharedGenericAny ___2_arg3, Il2CppFullySharedGenericAny ___3_arg4, Il2CppFullySharedGenericAny* il2cppRetVal, const RuntimeMethod* method)
{
	il2cpp_array_size_t length = __this->___delegates->max_length;
	Delegate_t** delegatesToInvoke = reinterpret_cast<Delegate_t**>(__this->___delegates->GetAddressAtUnchecked(0));
	for (il2cpp_array_size_t i = 0; i < length; i++)
	{
		ZipLatestFunc_5_tB507FE69E7F829A321DBD7AD344C4E8AEC83A5C0* currentDelegate = reinterpret_cast<ZipLatestFunc_5_tB507FE69E7F829A321DBD7AD344C4E8AEC83A5C0*>(delegatesToInvoke[i]);
		typedef void (*FunctionPointerType) (RuntimeObject*, Il2CppFullySharedGenericAny, Il2CppFullySharedGenericAny, Il2CppFullySharedGenericAny, Il2CppFullySharedGenericAny, Il2CppFullySharedGenericAny*, const RuntimeMethod*);
		((FunctionPointerType)currentDelegate->___invoke_impl)((Il2CppObject*)currentDelegate->___method_code, ___0_arg1, ___1_arg2, ___2_arg3, ___3_arg4, il2cppRetVal, reinterpret_cast<RuntimeMethod*>(currentDelegate->___method));
	}
}
void ZipLatestFunc_5_Invoke_m735BF699A22C286DA95ABB22F0721614F50F798E_OpenStaticInvoker(ZipLatestFunc_5_tB507FE69E7F829A321DBD7AD344C4E8AEC83A5C0* __this, Il2CppFullySharedGenericAny ___0_arg1, Il2CppFullySharedGenericAny ___1_arg2, Il2CppFullySharedGenericAny ___2_arg3, Il2CppFullySharedGenericAny ___3_arg4, Il2CppFullySharedGenericAny* il2cppRetVal, const RuntimeMethod* method)
{
	InvokerActionInvoker5< Il2CppFullySharedGenericAny, Il2CppFullySharedGenericAny, Il2CppFullySharedGenericAny, Il2CppFullySharedGenericAny, Il2CppFullySharedGenericAny* >::Invoke((Il2CppMethodPointer)__this->___method_ptr, method, NULL, ___0_arg1, ___1_arg2, ___2_arg3, ___3_arg4, il2cppRetVal);
}
void ZipLatestFunc_5_Invoke_m735BF699A22C286DA95ABB22F0721614F50F798E_ClosedStaticInvoker(ZipLatestFunc_5_tB507FE69E7F829A321DBD7AD344C4E8AEC83A5C0* __this, Il2CppFullySharedGenericAny ___0_arg1, Il2CppFullySharedGenericAny ___1_arg2, Il2CppFullySharedGenericAny ___2_arg3, Il2CppFullySharedGenericAny ___3_arg4, Il2CppFullySharedGenericAny* il2cppRetVal, const RuntimeMethod* method)
{
	InvokerActionInvoker6< RuntimeObject*, Il2CppFullySharedGenericAny, Il2CppFullySharedGenericAny, Il2CppFullySharedGenericAny, Il2CppFullySharedGenericAny, Il2CppFullySharedGenericAny* >::Invoke((Il2CppMethodPointer)__this->___method_ptr, method, NULL, __this->___m_target, ___0_arg1, ___1_arg2, ___2_arg3, ___3_arg4, il2cppRetVal);
}
void ZipLatestFunc_5_Invoke_m735BF699A22C286DA95ABB22F0721614F50F798E_ClosedInstInvoker(ZipLatestFunc_5_tB507FE69E7F829A321DBD7AD344C4E8AEC83A5C0* __this, Il2CppFullySharedGenericAny ___0_arg1, Il2CppFullySharedGenericAny ___1_arg2, Il2CppFullySharedGenericAny ___2_arg3, Il2CppFullySharedGenericAny ___3_arg4, Il2CppFullySharedGenericAny* il2cppRetVal, const RuntimeMethod* method)
{
	InvokerActionInvoker5< Il2CppFullySharedGenericAny, Il2CppFullySharedGenericAny, Il2CppFullySharedGenericAny, Il2CppFullySharedGenericAny, Il2CppFullySharedGenericAny* >::Invoke((Il2CppMethodPointer)__this->___method_ptr, method, __this->___m_target, ___0_arg1, ___1_arg2, ___2_arg3, ___3_arg4, il2cppRetVal);
}
void ZipLatestFunc_5_Invoke_m735BF699A22C286DA95ABB22F0721614F50F798E_OpenInstInvoker(ZipLatestFunc_5_tB507FE69E7F829A321DBD7AD344C4E8AEC83A5C0* __this, Il2CppFullySharedGenericAny ___0_arg1, Il2CppFullySharedGenericAny ___1_arg2, Il2CppFullySharedGenericAny ___2_arg3, Il2CppFullySharedGenericAny ___3_arg4, Il2CppFullySharedGenericAny* il2cppRetVal, const RuntimeMethod* method)
{
	InvokerActionInvoker4< Il2CppFullySharedGenericAny, Il2CppFullySharedGenericAny, Il2CppFullySharedGenericAny, Il2CppFullySharedGenericAny* >::Invoke((Il2CppMethodPointer)__this->___method_ptr, method, ___0_arg1, ___1_arg2, ___2_arg3, ___3_arg4, il2cppRetVal);
}
void ZipLatestFunc_5_Invoke_m735BF699A22C286DA95ABB22F0721614F50F798E_OpenVirtualInvoker(ZipLatestFunc_5_tB507FE69E7F829A321DBD7AD344C4E8AEC83A5C0* __this, Il2CppFullySharedGenericAny ___0_arg1, Il2CppFullySharedGenericAny ___1_arg2, Il2CppFullySharedGenericAny ___2_arg3, Il2CppFullySharedGenericAny ___3_arg4, Il2CppFullySharedGenericAny* il2cppRetVal, const RuntimeMethod* method)
{
	VirtualActionInvoker4Invoker< Il2CppFullySharedGenericAny, Il2CppFullySharedGenericAny, Il2CppFullySharedGenericAny, Il2CppFullySharedGenericAny* >::Invoke(il2cpp_codegen_method_get_slot(method), (RuntimeObject*)___0_arg1, ___1_arg2, ___2_arg3, ___3_arg4, il2cppRetVal);
}
void ZipLatestFunc_5_Invoke_m735BF699A22C286DA95ABB22F0721614F50F798E_OpenInterfaceInvoker(ZipLatestFunc_5_tB507FE69E7F829A321DBD7AD344C4E8AEC83A5C0* __this, Il2CppFullySharedGenericAny ___0_arg1, Il2CppFullySharedGenericAny ___1_arg2, Il2CppFullySharedGenericAny ___2_arg3, Il2CppFullySharedGenericAny ___3_arg4, Il2CppFullySharedGenericAny* il2cppRetVal, const RuntimeMethod* method)
{
	InterfaceActionInvoker4Invoker< Il2CppFullySharedGenericAny, Il2CppFullySharedGenericAny, Il2CppFullySharedGenericAny, Il2CppFullySharedGenericAny* >::Invoke(il2cpp_codegen_method_get_slot(method), il2cpp_codegen_method_get_declaring_type(method), (RuntimeObject*)___0_arg1, ___1_arg2, ___2_arg3, ___3_arg4, il2cppRetVal);
}
void ZipLatestFunc_5_Invoke_m735BF699A22C286DA95ABB22F0721614F50F798E_OpenGenericVirtualInvoker(ZipLatestFunc_5_tB507FE69E7F829A321DBD7AD344C4E8AEC83A5C0* __this, Il2CppFullySharedGenericAny ___0_arg1, Il2CppFullySharedGenericAny ___1_arg2, Il2CppFullySharedGenericAny ___2_arg3, Il2CppFullySharedGenericAny ___3_arg4, Il2CppFullySharedGenericAny* il2cppRetVal, const RuntimeMethod* method)
{
	GenericVirtualActionInvoker4Invoker< Il2CppFullySharedGenericAny, Il2CppFullySharedGenericAny, Il2CppFullySharedGenericAny, Il2CppFullySharedGenericAny* >::Invoke(method, (RuntimeObject*)___0_arg1, ___1_arg2, ___2_arg3, ___3_arg4, il2cppRetVal);
}
void ZipLatestFunc_5_Invoke_m735BF699A22C286DA95ABB22F0721614F50F798E_OpenGenericInterfaceInvoker(ZipLatestFunc_5_tB507FE69E7F829A321DBD7AD344C4E8AEC83A5C0* __this, Il2CppFullySharedGenericAny ___0_arg1, Il2CppFullySharedGenericAny ___1_arg2, Il2CppFullySharedGenericAny ___2_arg3, Il2CppFullySharedGenericAny ___3_arg4, Il2CppFullySharedGenericAny* il2cppRetVal, const RuntimeMethod* method)
{
	GenericInterfaceActionInvoker4Invoker< Il2CppFullySharedGenericAny, Il2CppFullySharedGenericAny, Il2CppFullySharedGenericAny, Il2CppFullySharedGenericAny* >::Invoke(method, (RuntimeObject*)___0_arg1, ___1_arg2, ___2_arg3, ___3_arg4, il2cppRetVal);
}
IL2CPP_EXTERN_C IL2CPP_METHOD_ATTR void ZipLatestFunc_5__ctor_m5C7805B7659EFA89FB1ABFACF49CC1B19A4C9791_gshared (ZipLatestFunc_5_tB507FE69E7F829A321DBD7AD344C4E8AEC83A5C0* __this, RuntimeObject* ___0_object, intptr_t ___1_method, const RuntimeMethod* method) 
{
	__this->___method_ptr = (intptr_t)il2cpp_codegen_get_method_pointer((RuntimeMethod*)___1_method);
	__this->___method = ___1_method;
	__this->___m_target = ___0_object;
	Il2CppCodeGenWriteBarrier((void**)(&__this->___m_target), (void*)___0_object);
	int parameterCount = il2cpp_codegen_method_parameter_count((RuntimeMethod*)___1_method);
	__this->___method_code = (intptr_t)__this;
	if (MethodIsStatic((RuntimeMethod*)___1_method))
	{
		bool isOpen = parameterCount == 4;
		if (isOpen)
			__this->___invoke_impl = (intptr_t)&ZipLatestFunc_5_Invoke_m735BF699A22C286DA95ABB22F0721614F50F798E_OpenStaticInvoker;
		else
			__this->___invoke_impl = (intptr_t)&ZipLatestFunc_5_Invoke_m735BF699A22C286DA95ABB22F0721614F50F798E_ClosedStaticInvoker;
	}
	else
	{
		bool isOpen = parameterCount == 3;
		if (isOpen)
		{
			if (__this->___method_is_virtual)
			{
				if (il2cpp_codegen_method_is_generic_instance_method((RuntimeMethod*)___1_method))
					if (il2cpp_codegen_method_is_interface_method((RuntimeMethod*)___1_method))
						__this->___invoke_impl = (intptr_t)&ZipLatestFunc_5_Invoke_m735BF699A22C286DA95ABB22F0721614F50F798E_OpenGenericInterfaceInvoker;
					else
						__this->___invoke_impl = (intptr_t)&ZipLatestFunc_5_Invoke_m735BF699A22C286DA95ABB22F0721614F50F798E_OpenGenericVirtualInvoker;
				else
					if (il2cpp_codegen_method_is_interface_method((RuntimeMethod*)___1_method))
						__this->___invoke_impl = (intptr_t)&ZipLatestFunc_5_Invoke_m735BF699A22C286DA95ABB22F0721614F50F798E_OpenInterfaceInvoker;
					else
						__this->___invoke_impl = (intptr_t)&ZipLatestFunc_5_Invoke_m735BF699A22C286DA95ABB22F0721614F50F798E_OpenVirtualInvoker;
			}
			else
			{
				__this->___invoke_impl = (intptr_t)&ZipLatestFunc_5_Invoke_m735BF699A22C286DA95ABB22F0721614F50F798E_OpenInstInvoker;
			}
		}
		else
		{
			if (___0_object == NULL)
				il2cpp_codegen_raise_exception(il2cpp_codegen_get_argument_exception(NULL, "Delegate to an instance method cannot have null 'this'."), NULL);
			__this->___invoke_impl = (intptr_t)&ZipLatestFunc_5_Invoke_m735BF699A22C286DA95ABB22F0721614F50F798E_ClosedInstInvoker;
		}
	}
	__this->___extra_arg = (intptr_t)&ZipLatestFunc_5_Invoke_m735BF699A22C286DA95ABB22F0721614F50F798E_Multicast;
}
IL2CPP_EXTERN_C IL2CPP_METHOD_ATTR void ZipLatestFunc_5_Invoke_m735BF699A22C286DA95ABB22F0721614F50F798E_gshared (ZipLatestFunc_5_tB507FE69E7F829A321DBD7AD344C4E8AEC83A5C0* __this, Il2CppFullySharedGenericAny ___0_arg1, Il2CppFullySharedGenericAny ___1_arg2, Il2CppFullySharedGenericAny ___2_arg3, Il2CppFullySharedGenericAny ___3_arg4, Il2CppFullySharedGenericAny* il2cppRetVal, const RuntimeMethod* method) 
{
	typedef void (*FunctionPointerType) (RuntimeObject*, Il2CppFullySharedGenericAny, Il2CppFullySharedGenericAny, Il2CppFullySharedGenericAny, Il2CppFullySharedGenericAny, Il2CppFullySharedGenericAny*, const RuntimeMethod*);
	((FunctionPointerType)__this->___invoke_impl)((Il2CppObject*)__this->___method_code, ___0_arg1, ___1_arg2, ___2_arg3, ___3_arg4, il2cppRetVal, reinterpret_cast<RuntimeMethod*>(__this->___method));
}
IL2CPP_EXTERN_C IL2CPP_METHOD_ATTR RuntimeObject* ZipLatestFunc_5_BeginInvoke_m7D8D3AB945082F804D26367963F80D29D0B14292_gshared (ZipLatestFunc_5_tB507FE69E7F829A321DBD7AD344C4E8AEC83A5C0* __this, Il2CppFullySharedGenericAny ___0_arg1, Il2CppFullySharedGenericAny ___1_arg2, Il2CppFullySharedGenericAny ___2_arg3, Il2CppFullySharedGenericAny ___3_arg4, AsyncCallback_t7FEF460CBDCFB9C5FA2EF776984778B9A4145F4C* ___4_callback, RuntimeObject* ___5_object, const RuntimeMethod* method) 
{
	void *__d_args[5] = {0};
	RuntimeClass* ___0_arg1_klass = il2cpp_codegen_class_from_type(il2cpp_codegen_method_parameter_type((MethodInfo*)__this->___method, 0));
	__d_args[0] = (il2cpp_codegen_class_is_value_type(___0_arg1_klass) ? Box(___0_arg1_klass, ___0_arg1) : (void*)___0_arg1);
	RuntimeClass* ___1_arg2_klass = il2cpp_codegen_class_from_type(il2cpp_codegen_method_parameter_type((MethodInfo*)__this->___method, 1));
	__d_args[1] = (il2cpp_codegen_class_is_value_type(___1_arg2_klass) ? Box(___1_arg2_klass, ___1_arg2) : (void*)___1_arg2);
	RuntimeClass* ___2_arg3_klass = il2cpp_codegen_class_from_type(il2cpp_codegen_method_parameter_type((MethodInfo*)__this->___method, 2));
	__d_args[2] = (il2cpp_codegen_class_is_value_type(___2_arg3_klass) ? Box(___2_arg3_klass, ___2_arg3) : (void*)___2_arg3);
	RuntimeClass* ___3_arg4_klass = il2cpp_codegen_class_from_type(il2cpp_codegen_method_parameter_type((MethodInfo*)__this->___method, 3));
	__d_args[3] = (il2cpp_codegen_class_is_value_type(___3_arg4_klass) ? Box(___3_arg4_klass, ___3_arg4) : (void*)___3_arg4);
	return (RuntimeObject*)il2cpp_codegen_delegate_begin_invoke((RuntimeDelegate*)__this, __d_args, (RuntimeDelegate*)___4_callback, (RuntimeObject*)___5_object);
}
IL2CPP_EXTERN_C IL2CPP_METHOD_ATTR void ZipLatestFunc_5_EndInvoke_mA0B7D27A686F8DC04B5C170EE0C2D86A74A52EFF_gshared (ZipLatestFunc_5_tB507FE69E7F829A321DBD7AD344C4E8AEC83A5C0* __this, RuntimeObject* ___0_result, Il2CppFullySharedGenericAny* il2cppRetVal, const RuntimeMethod* method) 
{
	RuntimeObject *__result = il2cpp_codegen_delegate_end_invoke((Il2CppAsyncResult*) ___0_result, 0);
	RuntimeClass* returnType = il2cpp_codegen_class_from_type(il2cpp_codegen_method_return_type((MethodInfo*)__this->___method));
	uint32_t returnTypeSize = il2cpp_codegen_sizeof(returnType);
	void* unboxStorage = alloca(returnTypeSize);
	void* unboxed = UnBox_Any((RuntimeObject*)__result, returnType, unboxStorage);
	il2cpp_codegen_memcpy(il2cppRetVal, unboxed, returnTypeSize);
}
#ifdef __clang__
#pragma clang diagnostic pop
#endif
#ifdef __clang__
#pragma clang diagnostic push
#pragma clang diagnostic ignored "-Winvalid-offsetof"
#pragma clang diagnostic ignored "-Wunused-variable"
#endif
void ZipLatestFunc_6_Invoke_m13272934CEC122B44A493EF29EEB432BAE1C907B_Multicast(ZipLatestFunc_6_t0CA84656A0B2E6FCCA402717869905A58F08BEF1* __this, Il2CppFullySharedGenericAny ___0_arg1, Il2CppFullySharedGenericAny ___1_arg2, Il2CppFullySharedGenericAny ___2_arg3, Il2CppFullySharedGenericAny ___3_arg4, Il2CppFullySharedGenericAny ___4_arg5, Il2CppFullySharedGenericAny* il2cppRetVal, const RuntimeMethod* method)
{
	il2cpp_array_size_t length = __this->___delegates->max_length;
	Delegate_t** delegatesToInvoke = reinterpret_cast<Delegate_t**>(__this->___delegates->GetAddressAtUnchecked(0));
	for (il2cpp_array_size_t i = 0; i < length; i++)
	{
		ZipLatestFunc_6_t0CA84656A0B2E6FCCA402717869905A58F08BEF1* currentDelegate = reinterpret_cast<ZipLatestFunc_6_t0CA84656A0B2E6FCCA402717869905A58F08BEF1*>(delegatesToInvoke[i]);
		typedef void (*FunctionPointerType) (RuntimeObject*, Il2CppFullySharedGenericAny, Il2CppFullySharedGenericAny, Il2CppFullySharedGenericAny, Il2CppFullySharedGenericAny, Il2CppFullySharedGenericAny, Il2CppFullySharedGenericAny*, const RuntimeMethod*);
		((FunctionPointerType)currentDelegate->___invoke_impl)((Il2CppObject*)currentDelegate->___method_code, ___0_arg1, ___1_arg2, ___2_arg3, ___3_arg4, ___4_arg5, il2cppRetVal, reinterpret_cast<RuntimeMethod*>(currentDelegate->___method));
	}
}
void ZipLatestFunc_6_Invoke_m13272934CEC122B44A493EF29EEB432BAE1C907B_OpenStaticInvoker(ZipLatestFunc_6_t0CA84656A0B2E6FCCA402717869905A58F08BEF1* __this, Il2CppFullySharedGenericAny ___0_arg1, Il2CppFullySharedGenericAny ___1_arg2, Il2CppFullySharedGenericAny ___2_arg3, Il2CppFullySharedGenericAny ___3_arg4, Il2CppFullySharedGenericAny ___4_arg5, Il2CppFullySharedGenericAny* il2cppRetVal, const RuntimeMethod* method)
{
	InvokerActionInvoker6< Il2CppFullySharedGenericAny, Il2CppFullySharedGenericAny, Il2CppFullySharedGenericAny, Il2CppFullySharedGenericAny, Il2CppFullySharedGenericAny, Il2CppFullySharedGenericAny* >::Invoke((Il2CppMethodPointer)__this->___method_ptr, method, NULL, ___0_arg1, ___1_arg2, ___2_arg3, ___3_arg4, ___4_arg5, il2cppRetVal);
}
void ZipLatestFunc_6_Invoke_m13272934CEC122B44A493EF29EEB432BAE1C907B_ClosedStaticInvoker(ZipLatestFunc_6_t0CA84656A0B2E6FCCA402717869905A58F08BEF1* __this, Il2CppFullySharedGenericAny ___0_arg1, Il2CppFullySharedGenericAny ___1_arg2, Il2CppFullySharedGenericAny ___2_arg3, Il2CppFullySharedGenericAny ___3_arg4, Il2CppFullySharedGenericAny ___4_arg5, Il2CppFullySharedGenericAny* il2cppRetVal, const RuntimeMethod* method)
{
	InvokerActionInvoker7< RuntimeObject*, Il2CppFullySharedGenericAny, Il2CppFullySharedGenericAny, Il2CppFullySharedGenericAny, Il2CppFullySharedGenericAny, Il2CppFullySharedGenericAny, Il2CppFullySharedGenericAny* >::Invoke((Il2CppMethodPointer)__this->___method_ptr, method, NULL, __this->___m_target, ___0_arg1, ___1_arg2, ___2_arg3, ___3_arg4, ___4_arg5, il2cppRetVal);
}
void ZipLatestFunc_6_Invoke_m13272934CEC122B44A493EF29EEB432BAE1C907B_ClosedInstInvoker(ZipLatestFunc_6_t0CA84656A0B2E6FCCA402717869905A58F08BEF1* __this, Il2CppFullySharedGenericAny ___0_arg1, Il2CppFullySharedGenericAny ___1_arg2, Il2CppFullySharedGenericAny ___2_arg3, Il2CppFullySharedGenericAny ___3_arg4, Il2CppFullySharedGenericAny ___4_arg5, Il2CppFullySharedGenericAny* il2cppRetVal, const RuntimeMethod* method)
{
	InvokerActionInvoker6< Il2CppFullySharedGenericAny, Il2CppFullySharedGenericAny, Il2CppFullySharedGenericAny, Il2CppFullySharedGenericAny, Il2CppFullySharedGenericAny, Il2CppFullySharedGenericAny* >::Invoke((Il2CppMethodPointer)__this->___method_ptr, method, __this->___m_target, ___0_arg1, ___1_arg2, ___2_arg3, ___3_arg4, ___4_arg5, il2cppRetVal);
}
void ZipLatestFunc_6_Invoke_m13272934CEC122B44A493EF29EEB432BAE1C907B_OpenInstInvoker(ZipLatestFunc_6_t0CA84656A0B2E6FCCA402717869905A58F08BEF1* __this, Il2CppFullySharedGenericAny ___0_arg1, Il2CppFullySharedGenericAny ___1_arg2, Il2CppFullySharedGenericAny ___2_arg3, Il2CppFullySharedGenericAny ___3_arg4, Il2CppFullySharedGenericAny ___4_arg5, Il2CppFullySharedGenericAny* il2cppRetVal, const RuntimeMethod* method)
{
	InvokerActionInvoker5< Il2CppFullySharedGenericAny, Il2CppFullySharedGenericAny, Il2CppFullySharedGenericAny, Il2CppFullySharedGenericAny, Il2CppFullySharedGenericAny* >::Invoke((Il2CppMethodPointer)__this->___method_ptr, method, ___0_arg1, ___1_arg2, ___2_arg3, ___3_arg4, ___4_arg5, il2cppRetVal);
}
void ZipLatestFunc_6_Invoke_m13272934CEC122B44A493EF29EEB432BAE1C907B_OpenVirtualInvoker(ZipLatestFunc_6_t0CA84656A0B2E6FCCA402717869905A58F08BEF1* __this, Il2CppFullySharedGenericAny ___0_arg1, Il2CppFullySharedGenericAny ___1_arg2, Il2CppFullySharedGenericAny ___2_arg3, Il2CppFullySharedGenericAny ___3_arg4, Il2CppFullySharedGenericAny ___4_arg5, Il2CppFullySharedGenericAny* il2cppRetVal, const RuntimeMethod* method)
{
	VirtualActionInvoker5Invoker< Il2CppFullySharedGenericAny, Il2CppFullySharedGenericAny, Il2CppFullySharedGenericAny, Il2CppFullySharedGenericAny, Il2CppFullySharedGenericAny* >::Invoke(il2cpp_codegen_method_get_slot(method), (RuntimeObject*)___0_arg1, ___1_arg2, ___2_arg3, ___3_arg4, ___4_arg5, il2cppRetVal);
}
void ZipLatestFunc_6_Invoke_m13272934CEC122B44A493EF29EEB432BAE1C907B_OpenInterfaceInvoker(ZipLatestFunc_6_t0CA84656A0B2E6FCCA402717869905A58F08BEF1* __this, Il2CppFullySharedGenericAny ___0_arg1, Il2CppFullySharedGenericAny ___1_arg2, Il2CppFullySharedGenericAny ___2_arg3, Il2CppFullySharedGenericAny ___3_arg4, Il2CppFullySharedGenericAny ___4_arg5, Il2CppFullySharedGenericAny* il2cppRetVal, const RuntimeMethod* method)
{
	InterfaceActionInvoker5Invoker< Il2CppFullySharedGenericAny, Il2CppFullySharedGenericAny, Il2CppFullySharedGenericAny, Il2CppFullySharedGenericAny, Il2CppFullySharedGenericAny* >::Invoke(il2cpp_codegen_method_get_slot(method), il2cpp_codegen_method_get_declaring_type(method), (RuntimeObject*)___0_arg1, ___1_arg2, ___2_arg3, ___3_arg4, ___4_arg5, il2cppRetVal);
}
void ZipLatestFunc_6_Invoke_m13272934CEC122B44A493EF29EEB432BAE1C907B_OpenGenericVirtualInvoker(ZipLatestFunc_6_t0CA84656A0B2E6FCCA402717869905A58F08BEF1* __this, Il2CppFullySharedGenericAny ___0_arg1, Il2CppFullySharedGenericAny ___1_arg2, Il2CppFullySharedGenericAny ___2_arg3, Il2CppFullySharedGenericAny ___3_arg4, Il2CppFullySharedGenericAny ___4_arg5, Il2CppFullySharedGenericAny* il2cppRetVal, const RuntimeMethod* method)
{
	GenericVirtualActionInvoker5Invoker< Il2CppFullySharedGenericAny, Il2CppFullySharedGenericAny, Il2CppFullySharedGenericAny, Il2CppFullySharedGenericAny, Il2CppFullySharedGenericAny* >::Invoke(method, (RuntimeObject*)___0_arg1, ___1_arg2, ___2_arg3, ___3_arg4, ___4_arg5, il2cppRetVal);
}
void ZipLatestFunc_6_Invoke_m13272934CEC122B44A493EF29EEB432BAE1C907B_OpenGenericInterfaceInvoker(ZipLatestFunc_6_t0CA84656A0B2E6FCCA402717869905A58F08BEF1* __this, Il2CppFullySharedGenericAny ___0_arg1, Il2CppFullySharedGenericAny ___1_arg2, Il2CppFullySharedGenericAny ___2_arg3, Il2CppFullySharedGenericAny ___3_arg4, Il2CppFullySharedGenericAny ___4_arg5, Il2CppFullySharedGenericAny* il2cppRetVal, const RuntimeMethod* method)
{
	GenericInterfaceActionInvoker5Invoker< Il2CppFullySharedGenericAny, Il2CppFullySharedGenericAny, Il2CppFullySharedGenericAny, Il2CppFullySharedGenericAny, Il2CppFullySharedGenericAny* >::Invoke(method, (RuntimeObject*)___0_arg1, ___1_arg2, ___2_arg3, ___3_arg4, ___4_arg5, il2cppRetVal);
}
IL2CPP_EXTERN_C IL2CPP_METHOD_ATTR void ZipLatestFunc_6__ctor_m72266B7E1ED1D593A835A1195FE0D308517725DD_gshared (ZipLatestFunc_6_t0CA84656A0B2E6FCCA402717869905A58F08BEF1* __this, RuntimeObject* ___0_object, intptr_t ___1_method, const RuntimeMethod* method) 
{
	__this->___method_ptr = (intptr_t)il2cpp_codegen_get_method_pointer((RuntimeMethod*)___1_method);
	__this->___method = ___1_method;
	__this->___m_target = ___0_object;
	Il2CppCodeGenWriteBarrier((void**)(&__this->___m_target), (void*)___0_object);
	int parameterCount = il2cpp_codegen_method_parameter_count((RuntimeMethod*)___1_method);
	__this->___method_code = (intptr_t)__this;
	if (MethodIsStatic((RuntimeMethod*)___1_method))
	{
		bool isOpen = parameterCount == 5;
		if (isOpen)
			__this->___invoke_impl = (intptr_t)&ZipLatestFunc_6_Invoke_m13272934CEC122B44A493EF29EEB432BAE1C907B_OpenStaticInvoker;
		else
			__this->___invoke_impl = (intptr_t)&ZipLatestFunc_6_Invoke_m13272934CEC122B44A493EF29EEB432BAE1C907B_ClosedStaticInvoker;
	}
	else
	{
		bool isOpen = parameterCount == 4;
		if (isOpen)
		{
			if (__this->___method_is_virtual)
			{
				if (il2cpp_codegen_method_is_generic_instance_method((RuntimeMethod*)___1_method))
					if (il2cpp_codegen_method_is_interface_method((RuntimeMethod*)___1_method))
						__this->___invoke_impl = (intptr_t)&ZipLatestFunc_6_Invoke_m13272934CEC122B44A493EF29EEB432BAE1C907B_OpenGenericInterfaceInvoker;
					else
						__this->___invoke_impl = (intptr_t)&ZipLatestFunc_6_Invoke_m13272934CEC122B44A493EF29EEB432BAE1C907B_OpenGenericVirtualInvoker;
				else
					if (il2cpp_codegen_method_is_interface_method((RuntimeMethod*)___1_method))
						__this->___invoke_impl = (intptr_t)&ZipLatestFunc_6_Invoke_m13272934CEC122B44A493EF29EEB432BAE1C907B_OpenInterfaceInvoker;
					else
						__this->___invoke_impl = (intptr_t)&ZipLatestFunc_6_Invoke_m13272934CEC122B44A493EF29EEB432BAE1C907B_OpenVirtualInvoker;
			}
			else
			{
				__this->___invoke_impl = (intptr_t)&ZipLatestFunc_6_Invoke_m13272934CEC122B44A493EF29EEB432BAE1C907B_OpenInstInvoker;
			}
		}
		else
		{
			if (___0_object == NULL)
				il2cpp_codegen_raise_exception(il2cpp_codegen_get_argument_exception(NULL, "Delegate to an instance method cannot have null 'this'."), NULL);
			__this->___invoke_impl = (intptr_t)&ZipLatestFunc_6_Invoke_m13272934CEC122B44A493EF29EEB432BAE1C907B_ClosedInstInvoker;
		}
	}
	__this->___extra_arg = (intptr_t)&ZipLatestFunc_6_Invoke_m13272934CEC122B44A493EF29EEB432BAE1C907B_Multicast;
}
IL2CPP_EXTERN_C IL2CPP_METHOD_ATTR void ZipLatestFunc_6_Invoke_m13272934CEC122B44A493EF29EEB432BAE1C907B_gshared (ZipLatestFunc_6_t0CA84656A0B2E6FCCA402717869905A58F08BEF1* __this, Il2CppFullySharedGenericAny ___0_arg1, Il2CppFullySharedGenericAny ___1_arg2, Il2CppFullySharedGenericAny ___2_arg3, Il2CppFullySharedGenericAny ___3_arg4, Il2CppFullySharedGenericAny ___4_arg5, Il2CppFullySharedGenericAny* il2cppRetVal, const RuntimeMethod* method) 
{
	typedef void (*FunctionPointerType) (RuntimeObject*, Il2CppFullySharedGenericAny, Il2CppFullySharedGenericAny, Il2CppFullySharedGenericAny, Il2CppFullySharedGenericAny, Il2CppFullySharedGenericAny, Il2CppFullySharedGenericAny*, const RuntimeMethod*);
	((FunctionPointerType)__this->___invoke_impl)((Il2CppObject*)__this->___method_code, ___0_arg1, ___1_arg2, ___2_arg3, ___3_arg4, ___4_arg5, il2cppRetVal, reinterpret_cast<RuntimeMethod*>(__this->___method));
}
IL2CPP_EXTERN_C IL2CPP_METHOD_ATTR RuntimeObject* ZipLatestFunc_6_BeginInvoke_mB44BF69B6504279E6F09BD607183DC8B0073F96D_gshared (ZipLatestFunc_6_t0CA84656A0B2E6FCCA402717869905A58F08BEF1* __this, Il2CppFullySharedGenericAny ___0_arg1, Il2CppFullySharedGenericAny ___1_arg2, Il2CppFullySharedGenericAny ___2_arg3, Il2CppFullySharedGenericAny ___3_arg4, Il2CppFullySharedGenericAny ___4_arg5, AsyncCallback_t7FEF460CBDCFB9C5FA2EF776984778B9A4145F4C* ___5_callback, RuntimeObject* ___6_object, const RuntimeMethod* method) 
{
	void *__d_args[6] = {0};
	RuntimeClass* ___0_arg1_klass = il2cpp_codegen_class_from_type(il2cpp_codegen_method_parameter_type((MethodInfo*)__this->___method, 0));
	__d_args[0] = (il2cpp_codegen_class_is_value_type(___0_arg1_klass) ? Box(___0_arg1_klass, ___0_arg1) : (void*)___0_arg1);
	RuntimeClass* ___1_arg2_klass = il2cpp_codegen_class_from_type(il2cpp_codegen_method_parameter_type((MethodInfo*)__this->___method, 1));
	__d_args[1] = (il2cpp_codegen_class_is_value_type(___1_arg2_klass) ? Box(___1_arg2_klass, ___1_arg2) : (void*)___1_arg2);
	RuntimeClass* ___2_arg3_klass = il2cpp_codegen_class_from_type(il2cpp_codegen_method_parameter_type((MethodInfo*)__this->___method, 2));
	__d_args[2] = (il2cpp_codegen_class_is_value_type(___2_arg3_klass) ? Box(___2_arg3_klass, ___2_arg3) : (void*)___2_arg3);
	RuntimeClass* ___3_arg4_klass = il2cpp_codegen_class_from_type(il2cpp_codegen_method_parameter_type((MethodInfo*)__this->___method, 3));
	__d_args[3] = (il2cpp_codegen_class_is_value_type(___3_arg4_klass) ? Box(___3_arg4_klass, ___3_arg4) : (void*)___3_arg4);
	RuntimeClass* ___4_arg5_klass = il2cpp_codegen_class_from_type(il2cpp_codegen_method_parameter_type((MethodInfo*)__this->___method, 4));
	__d_args[4] = (il2cpp_codegen_class_is_value_type(___4_arg5_klass) ? Box(___4_arg5_klass, ___4_arg5) : (void*)___4_arg5);
	return (RuntimeObject*)il2cpp_codegen_delegate_begin_invoke((RuntimeDelegate*)__this, __d_args, (RuntimeDelegate*)___5_callback, (RuntimeObject*)___6_object);
}
IL2CPP_EXTERN_C IL2CPP_METHOD_ATTR void ZipLatestFunc_6_EndInvoke_m416354A09683D892AB247329F0BC3EF8E67A2433_gshared (ZipLatestFunc_6_t0CA84656A0B2E6FCCA402717869905A58F08BEF1* __this, RuntimeObject* ___0_result, Il2CppFullySharedGenericAny* il2cppRetVal, const RuntimeMethod* method) 
{
	RuntimeObject *__result = il2cpp_codegen_delegate_end_invoke((Il2CppAsyncResult*) ___0_result, 0);
	RuntimeClass* returnType = il2cpp_codegen_class_from_type(il2cpp_codegen_method_return_type((MethodInfo*)__this->___method));
	uint32_t returnTypeSize = il2cpp_codegen_sizeof(returnType);
	void* unboxStorage = alloca(returnTypeSize);
	void* unboxed = UnBox_Any((RuntimeObject*)__result, returnType, unboxStorage);
	il2cpp_codegen_memcpy(il2cppRetVal, unboxed, returnTypeSize);
}
#ifdef __clang__
#pragma clang diagnostic pop
#endif
#ifdef __clang__
#pragma clang diagnostic push
#pragma clang diagnostic ignored "-Winvalid-offsetof"
#pragma clang diagnostic ignored "-Wunused-variable"
#endif
void ZipLatestFunc_7_Invoke_m1511245641668B1283F060A8AAAF58C4C3C8A29E_Multicast(ZipLatestFunc_7_tFB78AC5638C1C169ACE5F104BE8F37B706436B3B* __this, Il2CppFullySharedGenericAny ___0_arg1, Il2CppFullySharedGenericAny ___1_arg2, Il2CppFullySharedGenericAny ___2_arg3, Il2CppFullySharedGenericAny ___3_arg4, Il2CppFullySharedGenericAny ___4_arg5, Il2CppFullySharedGenericAny ___5_arg6, Il2CppFullySharedGenericAny* il2cppRetVal, const RuntimeMethod* method)
{
	il2cpp_array_size_t length = __this->___delegates->max_length;
	Delegate_t** delegatesToInvoke = reinterpret_cast<Delegate_t**>(__this->___delegates->GetAddressAtUnchecked(0));
	for (il2cpp_array_size_t i = 0; i < length; i++)
	{
		ZipLatestFunc_7_tFB78AC5638C1C169ACE5F104BE8F37B706436B3B* currentDelegate = reinterpret_cast<ZipLatestFunc_7_tFB78AC5638C1C169ACE5F104BE8F37B706436B3B*>(delegatesToInvoke[i]);
		typedef void (*FunctionPointerType) (RuntimeObject*, Il2CppFullySharedGenericAny, Il2CppFullySharedGenericAny, Il2CppFullySharedGenericAny, Il2CppFullySharedGenericAny, Il2CppFullySharedGenericAny, Il2CppFullySharedGenericAny, Il2CppFullySharedGenericAny*, const RuntimeMethod*);
		((FunctionPointerType)currentDelegate->___invoke_impl)((Il2CppObject*)currentDelegate->___method_code, ___0_arg1, ___1_arg2, ___2_arg3, ___3_arg4, ___4_arg5, ___5_arg6, il2cppRetVal, reinterpret_cast<RuntimeMethod*>(currentDelegate->___method));
	}
}
void ZipLatestFunc_7_Invoke_m1511245641668B1283F060A8AAAF58C4C3C8A29E_OpenStaticInvoker(ZipLatestFunc_7_tFB78AC5638C1C169ACE5F104BE8F37B706436B3B* __this, Il2CppFullySharedGenericAny ___0_arg1, Il2CppFullySharedGenericAny ___1_arg2, Il2CppFullySharedGenericAny ___2_arg3, Il2CppFullySharedGenericAny ___3_arg4, Il2CppFullySharedGenericAny ___4_arg5, Il2CppFullySharedGenericAny ___5_arg6, Il2CppFullySharedGenericAny* il2cppRetVal, const RuntimeMethod* method)
{
	InvokerActionInvoker7< Il2CppFullySharedGenericAny, Il2CppFullySharedGenericAny, Il2CppFullySharedGenericAny, Il2CppFullySharedGenericAny, Il2CppFullySharedGenericAny, Il2CppFullySharedGenericAny, Il2CppFullySharedGenericAny* >::Invoke((Il2CppMethodPointer)__this->___method_ptr, method, NULL, ___0_arg1, ___1_arg2, ___2_arg3, ___3_arg4, ___4_arg5, ___5_arg6, il2cppRetVal);
}
void ZipLatestFunc_7_Invoke_m1511245641668B1283F060A8AAAF58C4C3C8A29E_ClosedStaticInvoker(ZipLatestFunc_7_tFB78AC5638C1C169ACE5F104BE8F37B706436B3B* __this, Il2CppFullySharedGenericAny ___0_arg1, Il2CppFullySharedGenericAny ___1_arg2, Il2CppFullySharedGenericAny ___2_arg3, Il2CppFullySharedGenericAny ___3_arg4, Il2CppFullySharedGenericAny ___4_arg5, Il2CppFullySharedGenericAny ___5_arg6, Il2CppFullySharedGenericAny* il2cppRetVal, const RuntimeMethod* method)
{
	InvokerActionInvoker8< RuntimeObject*, Il2CppFullySharedGenericAny, Il2CppFullySharedGenericAny, Il2CppFullySharedGenericAny, Il2CppFullySharedGenericAny, Il2CppFullySharedGenericAny, Il2CppFullySharedGenericAny, Il2CppFullySharedGenericAny* >::Invoke((Il2CppMethodPointer)__this->___method_ptr, method, NULL, __this->___m_target, ___0_arg1, ___1_arg2, ___2_arg3, ___3_arg4, ___4_arg5, ___5_arg6, il2cppRetVal);
}
void ZipLatestFunc_7_Invoke_m1511245641668B1283F060A8AAAF58C4C3C8A29E_ClosedInstInvoker(ZipLatestFunc_7_tFB78AC5638C1C169ACE5F104BE8F37B706436B3B* __this, Il2CppFullySharedGenericAny ___0_arg1, Il2CppFullySharedGenericAny ___1_arg2, Il2CppFullySharedGenericAny ___2_arg3, Il2CppFullySharedGenericAny ___3_arg4, Il2CppFullySharedGenericAny ___4_arg5, Il2CppFullySharedGenericAny ___5_arg6, Il2CppFullySharedGenericAny* il2cppRetVal, const RuntimeMethod* method)
{
	InvokerActionInvoker7< Il2CppFullySharedGenericAny, Il2CppFullySharedGenericAny, Il2CppFullySharedGenericAny, Il2CppFullySharedGenericAny, Il2CppFullySharedGenericAny, Il2CppFullySharedGenericAny, Il2CppFullySharedGenericAny* >::Invoke((Il2CppMethodPointer)__this->___method_ptr, method, __this->___m_target, ___0_arg1, ___1_arg2, ___2_arg3, ___3_arg4, ___4_arg5, ___5_arg6, il2cppRetVal);
}
void ZipLatestFunc_7_Invoke_m1511245641668B1283F060A8AAAF58C4C3C8A29E_OpenInstInvoker(ZipLatestFunc_7_tFB78AC5638C1C169ACE5F104BE8F37B706436B3B* __this, Il2CppFullySharedGenericAny ___0_arg1, Il2CppFullySharedGenericAny ___1_arg2, Il2CppFullySharedGenericAny ___2_arg3, Il2CppFullySharedGenericAny ___3_arg4, Il2CppFullySharedGenericAny ___4_arg5, Il2CppFullySharedGenericAny ___5_arg6, Il2CppFullySharedGenericAny* il2cppRetVal, const RuntimeMethod* method)
{
	InvokerActionInvoker6< Il2CppFullySharedGenericAny, Il2CppFullySharedGenericAny, Il2CppFullySharedGenericAny, Il2CppFullySharedGenericAny, Il2CppFullySharedGenericAny, Il2CppFullySharedGenericAny* >::Invoke((Il2CppMethodPointer)__this->___method_ptr, method, ___0_arg1, ___1_arg2, ___2_arg3, ___3_arg4, ___4_arg5, ___5_arg6, il2cppRetVal);
}
void ZipLatestFunc_7_Invoke_m1511245641668B1283F060A8AAAF58C4C3C8A29E_OpenVirtualInvoker(ZipLatestFunc_7_tFB78AC5638C1C169ACE5F104BE8F37B706436B3B* __this, Il2CppFullySharedGenericAny ___0_arg1, Il2CppFullySharedGenericAny ___1_arg2, Il2CppFullySharedGenericAny ___2_arg3, Il2CppFullySharedGenericAny ___3_arg4, Il2CppFullySharedGenericAny ___4_arg5, Il2CppFullySharedGenericAny ___5_arg6, Il2CppFullySharedGenericAny* il2cppRetVal, const RuntimeMethod* method)
{
	VirtualActionInvoker6Invoker< Il2CppFullySharedGenericAny, Il2CppFullySharedGenericAny, Il2CppFullySharedGenericAny, Il2CppFullySharedGenericAny, Il2CppFullySharedGenericAny, Il2CppFullySharedGenericAny* >::Invoke(il2cpp_codegen_method_get_slot(method), (RuntimeObject*)___0_arg1, ___1_arg2, ___2_arg3, ___3_arg4, ___4_arg5, ___5_arg6, il2cppRetVal);
}
void ZipLatestFunc_7_Invoke_m1511245641668B1283F060A8AAAF58C4C3C8A29E_OpenInterfaceInvoker(ZipLatestFunc_7_tFB78AC5638C1C169ACE5F104BE8F37B706436B3B* __this, Il2CppFullySharedGenericAny ___0_arg1, Il2CppFullySharedGenericAny ___1_arg2, Il2CppFullySharedGenericAny ___2_arg3, Il2CppFullySharedGenericAny ___3_arg4, Il2CppFullySharedGenericAny ___4_arg5, Il2CppFullySharedGenericAny ___5_arg6, Il2CppFullySharedGenericAny* il2cppRetVal, const RuntimeMethod* method)
{
	InterfaceActionInvoker6Invoker< Il2CppFullySharedGenericAny, Il2CppFullySharedGenericAny, Il2CppFullySharedGenericAny, Il2CppFullySharedGenericAny, Il2CppFullySharedGenericAny, Il2CppFullySharedGenericAny* >::Invoke(il2cpp_codegen_method_get_slot(method), il2cpp_codegen_method_get_declaring_type(method), (RuntimeObject*)___0_arg1, ___1_arg2, ___2_arg3, ___3_arg4, ___4_arg5, ___5_arg6, il2cppRetVal);
}
void ZipLatestFunc_7_Invoke_m1511245641668B1283F060A8AAAF58C4C3C8A29E_OpenGenericVirtualInvoker(ZipLatestFunc_7_tFB78AC5638C1C169ACE5F104BE8F37B706436B3B* __this, Il2CppFullySharedGenericAny ___0_arg1, Il2CppFullySharedGenericAny ___1_arg2, Il2CppFullySharedGenericAny ___2_arg3, Il2CppFullySharedGenericAny ___3_arg4, Il2CppFullySharedGenericAny ___4_arg5, Il2CppFullySharedGenericAny ___5_arg6, Il2CppFullySharedGenericAny* il2cppRetVal, const RuntimeMethod* method)
{
	GenericVirtualActionInvoker6Invoker< Il2CppFullySharedGenericAny, Il2CppFullySharedGenericAny, Il2CppFullySharedGenericAny, Il2CppFullySharedGenericAny, Il2CppFullySharedGenericAny, Il2CppFullySharedGenericAny* >::Invoke(method, (RuntimeObject*)___0_arg1, ___1_arg2, ___2_arg3, ___3_arg4, ___4_arg5, ___5_arg6, il2cppRetVal);
}
void ZipLatestFunc_7_Invoke_m1511245641668B1283F060A8AAAF58C4C3C8A29E_OpenGenericInterfaceInvoker(ZipLatestFunc_7_tFB78AC5638C1C169ACE5F104BE8F37B706436B3B* __this, Il2CppFullySharedGenericAny ___0_arg1, Il2CppFullySharedGenericAny ___1_arg2, Il2CppFullySharedGenericAny ___2_arg3, Il2CppFullySharedGenericAny ___3_arg4, Il2CppFullySharedGenericAny ___4_arg5, Il2CppFullySharedGenericAny ___5_arg6, Il2CppFullySharedGenericAny* il2cppRetVal, const RuntimeMethod* method)
{
	GenericInterfaceActionInvoker6Invoker< Il2CppFullySharedGenericAny, Il2CppFullySharedGenericAny, Il2CppFullySharedGenericAny, Il2CppFullySharedGenericAny, Il2CppFullySharedGenericAny, Il2CppFullySharedGenericAny* >::Invoke(method, (RuntimeObject*)___0_arg1, ___1_arg2, ___2_arg3, ___3_arg4, ___4_arg5, ___5_arg6, il2cppRetVal);
}
IL2CPP_EXTERN_C IL2CPP_METHOD_ATTR void ZipLatestFunc_7__ctor_mF96F6692E8DF540355B678ED4AD01F7EDC305B53_gshared (ZipLatestFunc_7_tFB78AC5638C1C169ACE5F104BE8F37B706436B3B* __this, RuntimeObject* ___0_object, intptr_t ___1_method, const RuntimeMethod* method) 
{
	__this->___method_ptr = (intptr_t)il2cpp_codegen_get_method_pointer((RuntimeMethod*)___1_method);
	__this->___method = ___1_method;
	__this->___m_target = ___0_object;
	Il2CppCodeGenWriteBarrier((void**)(&__this->___m_target), (void*)___0_object);
	int parameterCount = il2cpp_codegen_method_parameter_count((RuntimeMethod*)___1_method);
	__this->___method_code = (intptr_t)__this;
	if (MethodIsStatic((RuntimeMethod*)___1_method))
	{
		bool isOpen = parameterCount == 6;
		if (isOpen)
			__this->___invoke_impl = (intptr_t)&ZipLatestFunc_7_Invoke_m1511245641668B1283F060A8AAAF58C4C3C8A29E_OpenStaticInvoker;
		else
			__this->___invoke_impl = (intptr_t)&ZipLatestFunc_7_Invoke_m1511245641668B1283F060A8AAAF58C4C3C8A29E_ClosedStaticInvoker;
	}
	else
	{
		bool isOpen = parameterCount == 5;
		if (isOpen)
		{
			if (__this->___method_is_virtual)
			{
				if (il2cpp_codegen_method_is_generic_instance_method((RuntimeMethod*)___1_method))
					if (il2cpp_codegen_method_is_interface_method((RuntimeMethod*)___1_method))
						__this->___invoke_impl = (intptr_t)&ZipLatestFunc_7_Invoke_m1511245641668B1283F060A8AAAF58C4C3C8A29E_OpenGenericInterfaceInvoker;
					else
						__this->___invoke_impl = (intptr_t)&ZipLatestFunc_7_Invoke_m1511245641668B1283F060A8AAAF58C4C3C8A29E_OpenGenericVirtualInvoker;
				else
					if (il2cpp_codegen_method_is_interface_method((RuntimeMethod*)___1_method))
						__this->___invoke_impl = (intptr_t)&ZipLatestFunc_7_Invoke_m1511245641668B1283F060A8AAAF58C4C3C8A29E_OpenInterfaceInvoker;
					else
						__this->___invoke_impl = (intptr_t)&ZipLatestFunc_7_Invoke_m1511245641668B1283F060A8AAAF58C4C3C8A29E_OpenVirtualInvoker;
			}
			else
			{
				__this->___invoke_impl = (intptr_t)&ZipLatestFunc_7_Invoke_m1511245641668B1283F060A8AAAF58C4C3C8A29E_OpenInstInvoker;
			}
		}
		else
		{
			if (___0_object == NULL)
				il2cpp_codegen_raise_exception(il2cpp_codegen_get_argument_exception(NULL, "Delegate to an instance method cannot have null 'this'."), NULL);
			__this->___invoke_impl = (intptr_t)&ZipLatestFunc_7_Invoke_m1511245641668B1283F060A8AAAF58C4C3C8A29E_ClosedInstInvoker;
		}
	}
	__this->___extra_arg = (intptr_t)&ZipLatestFunc_7_Invoke_m1511245641668B1283F060A8AAAF58C4C3C8A29E_Multicast;
}
IL2CPP_EXTERN_C IL2CPP_METHOD_ATTR void ZipLatestFunc_7_Invoke_m1511245641668B1283F060A8AAAF58C4C3C8A29E_gshared (ZipLatestFunc_7_tFB78AC5638C1C169ACE5F104BE8F37B706436B3B* __this, Il2CppFullySharedGenericAny ___0_arg1, Il2CppFullySharedGenericAny ___1_arg2, Il2CppFullySharedGenericAny ___2_arg3, Il2CppFullySharedGenericAny ___3_arg4, Il2CppFullySharedGenericAny ___4_arg5, Il2CppFullySharedGenericAny ___5_arg6, Il2CppFullySharedGenericAny* il2cppRetVal, const RuntimeMethod* method) 
{
	typedef void (*FunctionPointerType) (RuntimeObject*, Il2CppFullySharedGenericAny, Il2CppFullySharedGenericAny, Il2CppFullySharedGenericAny, Il2CppFullySharedGenericAny, Il2CppFullySharedGenericAny, Il2CppFullySharedGenericAny, Il2CppFullySharedGenericAny*, const RuntimeMethod*);
	((FunctionPointerType)__this->___invoke_impl)((Il2CppObject*)__this->___method_code, ___0_arg1, ___1_arg2, ___2_arg3, ___3_arg4, ___4_arg5, ___5_arg6, il2cppRetVal, reinterpret_cast<RuntimeMethod*>(__this->___method));
}
IL2CPP_EXTERN_C IL2CPP_METHOD_ATTR RuntimeObject* ZipLatestFunc_7_BeginInvoke_mDE0AEBFC057590CBADA2D6C87CB2BA7D561217A9_gshared (ZipLatestFunc_7_tFB78AC5638C1C169ACE5F104BE8F37B706436B3B* __this, Il2CppFullySharedGenericAny ___0_arg1, Il2CppFullySharedGenericAny ___1_arg2, Il2CppFullySharedGenericAny ___2_arg3, Il2CppFullySharedGenericAny ___3_arg4, Il2CppFullySharedGenericAny ___4_arg5, Il2CppFullySharedGenericAny ___5_arg6, AsyncCallback_t7FEF460CBDCFB9C5FA2EF776984778B9A4145F4C* ___6_callback, RuntimeObject* ___7_object, const RuntimeMethod* method) 
{
	void *__d_args[7] = {0};
	RuntimeClass* ___0_arg1_klass = il2cpp_codegen_class_from_type(il2cpp_codegen_method_parameter_type((MethodInfo*)__this->___method, 0));
	__d_args[0] = (il2cpp_codegen_class_is_value_type(___0_arg1_klass) ? Box(___0_arg1_klass, ___0_arg1) : (void*)___0_arg1);
	RuntimeClass* ___1_arg2_klass = il2cpp_codegen_class_from_type(il2cpp_codegen_method_parameter_type((MethodInfo*)__this->___method, 1));
	__d_args[1] = (il2cpp_codegen_class_is_value_type(___1_arg2_klass) ? Box(___1_arg2_klass, ___1_arg2) : (void*)___1_arg2);
	RuntimeClass* ___2_arg3_klass = il2cpp_codegen_class_from_type(il2cpp_codegen_method_parameter_type((MethodInfo*)__this->___method, 2));
	__d_args[2] = (il2cpp_codegen_class_is_value_type(___2_arg3_klass) ? Box(___2_arg3_klass, ___2_arg3) : (void*)___2_arg3);
	RuntimeClass* ___3_arg4_klass = il2cpp_codegen_class_from_type(il2cpp_codegen_method_parameter_type((MethodInfo*)__this->___method, 3));
	__d_args[3] = (il2cpp_codegen_class_is_value_type(___3_arg4_klass) ? Box(___3_arg4_klass, ___3_arg4) : (void*)___3_arg4);
	RuntimeClass* ___4_arg5_klass = il2cpp_codegen_class_from_type(il2cpp_codegen_method_parameter_type((MethodInfo*)__this->___method, 4));
	__d_args[4] = (il2cpp_codegen_class_is_value_type(___4_arg5_klass) ? Box(___4_arg5_klass, ___4_arg5) : (void*)___4_arg5);
	RuntimeClass* ___5_arg6_klass = il2cpp_codegen_class_from_type(il2cpp_codegen_method_parameter_type((MethodInfo*)__this->___method, 5));
	__d_args[5] = (il2cpp_codegen_class_is_value_type(___5_arg6_klass) ? Box(___5_arg6_klass, ___5_arg6) : (void*)___5_arg6);
	return (RuntimeObject*)il2cpp_codegen_delegate_begin_invoke((RuntimeDelegate*)__this, __d_args, (RuntimeDelegate*)___6_callback, (RuntimeObject*)___7_object);
}
IL2CPP_EXTERN_C IL2CPP_METHOD_ATTR void ZipLatestFunc_7_EndInvoke_m2B6710496AAFF9DED33F5B57111F372C1CE8F36A_gshared (ZipLatestFunc_7_tFB78AC5638C1C169ACE5F104BE8F37B706436B3B* __this, RuntimeObject* ___0_result, Il2CppFullySharedGenericAny* il2cppRetVal, const RuntimeMethod* method) 
{
	RuntimeObject *__result = il2cpp_codegen_delegate_end_invoke((Il2CppAsyncResult*) ___0_result, 0);
	RuntimeClass* returnType = il2cpp_codegen_class_from_type(il2cpp_codegen_method_return_type((MethodInfo*)__this->___method));
	uint32_t returnTypeSize = il2cpp_codegen_sizeof(returnType);
	void* unboxStorage = alloca(returnTypeSize);
	void* unboxed = UnBox_Any((RuntimeObject*)__result, returnType, unboxStorage);
	il2cpp_codegen_memcpy(il2cppRetVal, unboxed, returnTypeSize);
}
#ifdef __clang__
#pragma clang diagnostic pop
#endif
#ifdef __clang__
#pragma clang diagnostic push
#pragma clang diagnostic ignored "-Winvalid-offsetof"
#pragma clang diagnostic ignored "-Wunused-variable"
#endif
void ZipLatestFunc_8_Invoke_mC501B6CD8EAE2A914B869081BD66B6765386667B_Multicast(ZipLatestFunc_8_t8C9452002B971157EF308C2B1CF67DCF574D9E58* __this, Il2CppFullySharedGenericAny ___0_arg1, Il2CppFullySharedGenericAny ___1_arg2, Il2CppFullySharedGenericAny ___2_arg3, Il2CppFullySharedGenericAny ___3_arg4, Il2CppFullySharedGenericAny ___4_arg5, Il2CppFullySharedGenericAny ___5_arg6, Il2CppFullySharedGenericAny ___6_arg7, Il2CppFullySharedGenericAny* il2cppRetVal, const RuntimeMethod* method)
{
	il2cpp_array_size_t length = __this->___delegates->max_length;
	Delegate_t** delegatesToInvoke = reinterpret_cast<Delegate_t**>(__this->___delegates->GetAddressAtUnchecked(0));
	for (il2cpp_array_size_t i = 0; i < length; i++)
	{
		ZipLatestFunc_8_t8C9452002B971157EF308C2B1CF67DCF574D9E58* currentDelegate = reinterpret_cast<ZipLatestFunc_8_t8C9452002B971157EF308C2B1CF67DCF574D9E58*>(delegatesToInvoke[i]);
		typedef void (*FunctionPointerType) (RuntimeObject*, Il2CppFullySharedGenericAny, Il2CppFullySharedGenericAny, Il2CppFullySharedGenericAny, Il2CppFullySharedGenericAny, Il2CppFullySharedGenericAny, Il2CppFullySharedGenericAny, Il2CppFullySharedGenericAny, Il2CppFullySharedGenericAny*, const RuntimeMethod*);
		((FunctionPointerType)currentDelegate->___invoke_impl)((Il2CppObject*)currentDelegate->___method_code, ___0_arg1, ___1_arg2, ___2_arg3, ___3_arg4, ___4_arg5, ___5_arg6, ___6_arg7, il2cppRetVal, reinterpret_cast<RuntimeMethod*>(currentDelegate->___method));
	}
}
void ZipLatestFunc_8_Invoke_mC501B6CD8EAE2A914B869081BD66B6765386667B_OpenStaticInvoker(ZipLatestFunc_8_t8C9452002B971157EF308C2B1CF67DCF574D9E58* __this, Il2CppFullySharedGenericAny ___0_arg1, Il2CppFullySharedGenericAny ___1_arg2, Il2CppFullySharedGenericAny ___2_arg3, Il2CppFullySharedGenericAny ___3_arg4, Il2CppFullySharedGenericAny ___4_arg5, Il2CppFullySharedGenericAny ___5_arg6, Il2CppFullySharedGenericAny ___6_arg7, Il2CppFullySharedGenericAny* il2cppRetVal, const RuntimeMethod* method)
{
	InvokerActionInvoker8< Il2CppFullySharedGenericAny, Il2CppFullySharedGenericAny, Il2CppFullySharedGenericAny, Il2CppFullySharedGenericAny, Il2CppFullySharedGenericAny, Il2CppFullySharedGenericAny, Il2CppFullySharedGenericAny, Il2CppFullySharedGenericAny* >::Invoke((Il2CppMethodPointer)__this->___method_ptr, method, NULL, ___0_arg1, ___1_arg2, ___2_arg3, ___3_arg4, ___4_arg5, ___5_arg6, ___6_arg7, il2cppRetVal);
}
void ZipLatestFunc_8_Invoke_mC501B6CD8EAE2A914B869081BD66B6765386667B_ClosedStaticInvoker(ZipLatestFunc_8_t8C9452002B971157EF308C2B1CF67DCF574D9E58* __this, Il2CppFullySharedGenericAny ___0_arg1, Il2CppFullySharedGenericAny ___1_arg2, Il2CppFullySharedGenericAny ___2_arg3, Il2CppFullySharedGenericAny ___3_arg4, Il2CppFullySharedGenericAny ___4_arg5, Il2CppFullySharedGenericAny ___5_arg6, Il2CppFullySharedGenericAny ___6_arg7, Il2CppFullySharedGenericAny* il2cppRetVal, const RuntimeMethod* method)
{
	InvokerActionInvoker9< RuntimeObject*, Il2CppFullySharedGenericAny, Il2CppFullySharedGenericAny, Il2CppFullySharedGenericAny, Il2CppFullySharedGenericAny, Il2CppFullySharedGenericAny, Il2CppFullySharedGenericAny, Il2CppFullySharedGenericAny, Il2CppFullySharedGenericAny* >::Invoke((Il2CppMethodPointer)__this->___method_ptr, method, NULL, __this->___m_target, ___0_arg1, ___1_arg2, ___2_arg3, ___3_arg4, ___4_arg5, ___5_arg6, ___6_arg7, il2cppRetVal);
}
void ZipLatestFunc_8_Invoke_mC501B6CD8EAE2A914B869081BD66B6765386667B_ClosedInstInvoker(ZipLatestFunc_8_t8C9452002B971157EF308C2B1CF67DCF574D9E58* __this, Il2CppFullySharedGenericAny ___0_arg1, Il2CppFullySharedGenericAny ___1_arg2, Il2CppFullySharedGenericAny ___2_arg3, Il2CppFullySharedGenericAny ___3_arg4, Il2CppFullySharedGenericAny ___4_arg5, Il2CppFullySharedGenericAny ___5_arg6, Il2CppFullySharedGenericAny ___6_arg7, Il2CppFullySharedGenericAny* il2cppRetVal, const RuntimeMethod* method)
{
	InvokerActionInvoker8< Il2CppFullySharedGenericAny, Il2CppFullySharedGenericAny, Il2CppFullySharedGenericAny, Il2CppFullySharedGenericAny, Il2CppFullySharedGenericAny, Il2CppFullySharedGenericAny, Il2CppFullySharedGenericAny, Il2CppFullySharedGenericAny* >::Invoke((Il2CppMethodPointer)__this->___method_ptr, method, __this->___m_target, ___0_arg1, ___1_arg2, ___2_arg3, ___3_arg4, ___4_arg5, ___5_arg6, ___6_arg7, il2cppRetVal);
}
void ZipLatestFunc_8_Invoke_mC501B6CD8EAE2A914B869081BD66B6765386667B_OpenInstInvoker(ZipLatestFunc_8_t8C9452002B971157EF308C2B1CF67DCF574D9E58* __this, Il2CppFullySharedGenericAny ___0_arg1, Il2CppFullySharedGenericAny ___1_arg2, Il2CppFullySharedGenericAny ___2_arg3, Il2CppFullySharedGenericAny ___3_arg4, Il2CppFullySharedGenericAny ___4_arg5, Il2CppFullySharedGenericAny ___5_arg6, Il2CppFullySharedGenericAny ___6_arg7, Il2CppFullySharedGenericAny* il2cppRetVal, const RuntimeMethod* method)
{
	InvokerActionInvoker7< Il2CppFullySharedGenericAny, Il2CppFullySharedGenericAny, Il2CppFullySharedGenericAny, Il2CppFullySharedGenericAny, Il2CppFullySharedGenericAny, Il2CppFullySharedGenericAny, Il2CppFullySharedGenericAny* >::Invoke((Il2CppMethodPointer)__this->___method_ptr, method, ___0_arg1, ___1_arg2, ___2_arg3, ___3_arg4, ___4_arg5, ___5_arg6, ___6_arg7, il2cppRetVal);
}
void ZipLatestFunc_8_Invoke_mC501B6CD8EAE2A914B869081BD66B6765386667B_OpenVirtualInvoker(ZipLatestFunc_8_t8C9452002B971157EF308C2B1CF67DCF574D9E58* __this, Il2CppFullySharedGenericAny ___0_arg1, Il2CppFullySharedGenericAny ___1_arg2, Il2CppFullySharedGenericAny ___2_arg3, Il2CppFullySharedGenericAny ___3_arg4, Il2CppFullySharedGenericAny ___4_arg5, Il2CppFullySharedGenericAny ___5_arg6, Il2CppFullySharedGenericAny ___6_arg7, Il2CppFullySharedGenericAny* il2cppRetVal, const RuntimeMethod* method)
{
	VirtualActionInvoker7Invoker< Il2CppFullySharedGenericAny, Il2CppFullySharedGenericAny, Il2CppFullySharedGenericAny, Il2CppFullySharedGenericAny, Il2CppFullySharedGenericAny, Il2CppFullySharedGenericAny, Il2CppFullySharedGenericAny* >::Invoke(il2cpp_codegen_method_get_slot(method), (RuntimeObject*)___0_arg1, ___1_arg2, ___2_arg3, ___3_arg4, ___4_arg5, ___5_arg6, ___6_arg7, il2cppRetVal);
}
void ZipLatestFunc_8_Invoke_mC501B6CD8EAE2A914B869081BD66B6765386667B_OpenInterfaceInvoker(ZipLatestFunc_8_t8C9452002B971157EF308C2B1CF67DCF574D9E58* __this, Il2CppFullySharedGenericAny ___0_arg1, Il2CppFullySharedGenericAny ___1_arg2, Il2CppFullySharedGenericAny ___2_arg3, Il2CppFullySharedGenericAny ___3_arg4, Il2CppFullySharedGenericAny ___4_arg5, Il2CppFullySharedGenericAny ___5_arg6, Il2CppFullySharedGenericAny ___6_arg7, Il2CppFullySharedGenericAny* il2cppRetVal, const RuntimeMethod* method)
{
	InterfaceActionInvoker7Invoker< Il2CppFullySharedGenericAny, Il2CppFullySharedGenericAny, Il2CppFullySharedGenericAny, Il2CppFullySharedGenericAny, Il2CppFullySharedGenericAny, Il2CppFullySharedGenericAny, Il2CppFullySharedGenericAny* >::Invoke(il2cpp_codegen_method_get_slot(method), il2cpp_codegen_method_get_declaring_type(method), (RuntimeObject*)___0_arg1, ___1_arg2, ___2_arg3, ___3_arg4, ___4_arg5, ___5_arg6, ___6_arg7, il2cppRetVal);
}
void ZipLatestFunc_8_Invoke_mC501B6CD8EAE2A914B869081BD66B6765386667B_OpenGenericVirtualInvoker(ZipLatestFunc_8_t8C9452002B971157EF308C2B1CF67DCF574D9E58* __this, Il2CppFullySharedGenericAny ___0_arg1, Il2CppFullySharedGenericAny ___1_arg2, Il2CppFullySharedGenericAny ___2_arg3, Il2CppFullySharedGenericAny ___3_arg4, Il2CppFullySharedGenericAny ___4_arg5, Il2CppFullySharedGenericAny ___5_arg6, Il2CppFullySharedGenericAny ___6_arg7, Il2CppFullySharedGenericAny* il2cppRetVal, const RuntimeMethod* method)
{
	GenericVirtualActionInvoker7Invoker< Il2CppFullySharedGenericAny, Il2CppFullySharedGenericAny, Il2CppFullySharedGenericAny, Il2CppFullySharedGenericAny, Il2CppFullySharedGenericAny, Il2CppFullySharedGenericAny, Il2CppFullySharedGenericAny* >::Invoke(method, (RuntimeObject*)___0_arg1, ___1_arg2, ___2_arg3, ___3_arg4, ___4_arg5, ___5_arg6, ___6_arg7, il2cppRetVal);
}
void ZipLatestFunc_8_Invoke_mC501B6CD8EAE2A914B869081BD66B6765386667B_OpenGenericInterfaceInvoker(ZipLatestFunc_8_t8C9452002B971157EF308C2B1CF67DCF574D9E58* __this, Il2CppFullySharedGenericAny ___0_arg1, Il2CppFullySharedGenericAny ___1_arg2, Il2CppFullySharedGenericAny ___2_arg3, Il2CppFullySharedGenericAny ___3_arg4, Il2CppFullySharedGenericAny ___4_arg5, Il2CppFullySharedGenericAny ___5_arg6, Il2CppFullySharedGenericAny ___6_arg7, Il2CppFullySharedGenericAny* il2cppRetVal, const RuntimeMethod* method)
{
	GenericInterfaceActionInvoker7Invoker< Il2CppFullySharedGenericAny, Il2CppFullySharedGenericAny, Il2CppFullySharedGenericAny, Il2CppFullySharedGenericAny, Il2CppFullySharedGenericAny, Il2CppFullySharedGenericAny, Il2CppFullySharedGenericAny* >::Invoke(method, (RuntimeObject*)___0_arg1, ___1_arg2, ___2_arg3, ___3_arg4, ___4_arg5, ___5_arg6, ___6_arg7, il2cppRetVal);
}
IL2CPP_EXTERN_C IL2CPP_METHOD_ATTR void ZipLatestFunc_8__ctor_m64DDF67CE84F130060BAA4DB9719C1F7CC562866_gshared (ZipLatestFunc_8_t8C9452002B971157EF308C2B1CF67DCF574D9E58* __this, RuntimeObject* ___0_object, intptr_t ___1_method, const RuntimeMethod* method) 
{
	__this->___method_ptr = (intptr_t)il2cpp_codegen_get_method_pointer((RuntimeMethod*)___1_method);
	__this->___method = ___1_method;
	__this->___m_target = ___0_object;
	Il2CppCodeGenWriteBarrier((void**)(&__this->___m_target), (void*)___0_object);
	int parameterCount = il2cpp_codegen_method_parameter_count((RuntimeMethod*)___1_method);
	__this->___method_code = (intptr_t)__this;
	if (MethodIsStatic((RuntimeMethod*)___1_method))
	{
		bool isOpen = parameterCount == 7;
		if (isOpen)
			__this->___invoke_impl = (intptr_t)&ZipLatestFunc_8_Invoke_mC501B6CD8EAE2A914B869081BD66B6765386667B_OpenStaticInvoker;
		else
			__this->___invoke_impl = (intptr_t)&ZipLatestFunc_8_Invoke_mC501B6CD8EAE2A914B869081BD66B6765386667B_ClosedStaticInvoker;
	}
	else
	{
		bool isOpen = parameterCount == 6;
		if (isOpen)
		{
			if (__this->___method_is_virtual)
			{
				if (il2cpp_codegen_method_is_generic_instance_method((RuntimeMethod*)___1_method))
					if (il2cpp_codegen_method_is_interface_method((RuntimeMethod*)___1_method))
						__this->___invoke_impl = (intptr_t)&ZipLatestFunc_8_Invoke_mC501B6CD8EAE2A914B869081BD66B6765386667B_OpenGenericInterfaceInvoker;
					else
						__this->___invoke_impl = (intptr_t)&ZipLatestFunc_8_Invoke_mC501B6CD8EAE2A914B869081BD66B6765386667B_OpenGenericVirtualInvoker;
				else
					if (il2cpp_codegen_method_is_interface_method((RuntimeMethod*)___1_method))
						__this->___invoke_impl = (intptr_t)&ZipLatestFunc_8_Invoke_mC501B6CD8EAE2A914B869081BD66B6765386667B_OpenInterfaceInvoker;
					else
						__this->___invoke_impl = (intptr_t)&ZipLatestFunc_8_Invoke_mC501B6CD8EAE2A914B869081BD66B6765386667B_OpenVirtualInvoker;
			}
			else
			{
				__this->___invoke_impl = (intptr_t)&ZipLatestFunc_8_Invoke_mC501B6CD8EAE2A914B869081BD66B6765386667B_OpenInstInvoker;
			}
		}
		else
		{
			if (___0_object == NULL)
				il2cpp_codegen_raise_exception(il2cpp_codegen_get_argument_exception(NULL, "Delegate to an instance method cannot have null 'this'."), NULL);
			__this->___invoke_impl = (intptr_t)&ZipLatestFunc_8_Invoke_mC501B6CD8EAE2A914B869081BD66B6765386667B_ClosedInstInvoker;
		}
	}
	__this->___extra_arg = (intptr_t)&ZipLatestFunc_8_Invoke_mC501B6CD8EAE2A914B869081BD66B6765386667B_Multicast;
}
IL2CPP_EXTERN_C IL2CPP_METHOD_ATTR void ZipLatestFunc_8_Invoke_mC501B6CD8EAE2A914B869081BD66B6765386667B_gshared (ZipLatestFunc_8_t8C9452002B971157EF308C2B1CF67DCF574D9E58* __this, Il2CppFullySharedGenericAny ___0_arg1, Il2CppFullySharedGenericAny ___1_arg2, Il2CppFullySharedGenericAny ___2_arg3, Il2CppFullySharedGenericAny ___3_arg4, Il2CppFullySharedGenericAny ___4_arg5, Il2CppFullySharedGenericAny ___5_arg6, Il2CppFullySharedGenericAny ___6_arg7, Il2CppFullySharedGenericAny* il2cppRetVal, const RuntimeMethod* method) 
{
	typedef void (*FunctionPointerType) (RuntimeObject*, Il2CppFullySharedGenericAny, Il2CppFullySharedGenericAny, Il2CppFullySharedGenericAny, Il2CppFullySharedGenericAny, Il2CppFullySharedGenericAny, Il2CppFullySharedGenericAny, Il2CppFullySharedGenericAny, Il2CppFullySharedGenericAny*, const RuntimeMethod*);
	((FunctionPointerType)__this->___invoke_impl)((Il2CppObject*)__this->___method_code, ___0_arg1, ___1_arg2, ___2_arg3, ___3_arg4, ___4_arg5, ___5_arg6, ___6_arg7, il2cppRetVal, reinterpret_cast<RuntimeMethod*>(__this->___method));
}
IL2CPP_EXTERN_C IL2CPP_METHOD_ATTR RuntimeObject* ZipLatestFunc_8_BeginInvoke_m352EA0D456705D5AA08972C3DB3AFFB3F5ED61F0_gshared (ZipLatestFunc_8_t8C9452002B971157EF308C2B1CF67DCF574D9E58* __this, Il2CppFullySharedGenericAny ___0_arg1, Il2CppFullySharedGenericAny ___1_arg2, Il2CppFullySharedGenericAny ___2_arg3, Il2CppFullySharedGenericAny ___3_arg4, Il2CppFullySharedGenericAny ___4_arg5, Il2CppFullySharedGenericAny ___5_arg6, Il2CppFullySharedGenericAny ___6_arg7, AsyncCallback_t7FEF460CBDCFB9C5FA2EF776984778B9A4145F4C* ___7_callback, RuntimeObject* ___8_object, const RuntimeMethod* method) 
{
	void *__d_args[8] = {0};
	RuntimeClass* ___0_arg1_klass = il2cpp_codegen_class_from_type(il2cpp_codegen_method_parameter_type((MethodInfo*)__this->___method, 0));
	__d_args[0] = (il2cpp_codegen_class_is_value_type(___0_arg1_klass) ? Box(___0_arg1_klass, ___0_arg1) : (void*)___0_arg1);
	RuntimeClass* ___1_arg2_klass = il2cpp_codegen_class_from_type(il2cpp_codegen_method_parameter_type((MethodInfo*)__this->___method, 1));
	__d_args[1] = (il2cpp_codegen_class_is_value_type(___1_arg2_klass) ? Box(___1_arg2_klass, ___1_arg2) : (void*)___1_arg2);
	RuntimeClass* ___2_arg3_klass = il2cpp_codegen_class_from_type(il2cpp_codegen_method_parameter_type((MethodInfo*)__this->___method, 2));
	__d_args[2] = (il2cpp_codegen_class_is_value_type(___2_arg3_klass) ? Box(___2_arg3_klass, ___2_arg3) : (void*)___2_arg3);
	RuntimeClass* ___3_arg4_klass = il2cpp_codegen_class_from_type(il2cpp_codegen_method_parameter_type((MethodInfo*)__this->___method, 3));
	__d_args[3] = (il2cpp_codegen_class_is_value_type(___3_arg4_klass) ? Box(___3_arg4_klass, ___3_arg4) : (void*)___3_arg4);
	RuntimeClass* ___4_arg5_klass = il2cpp_codegen_class_from_type(il2cpp_codegen_method_parameter_type((MethodInfo*)__this->___method, 4));
	__d_args[4] = (il2cpp_codegen_class_is_value_type(___4_arg5_klass) ? Box(___4_arg5_klass, ___4_arg5) : (void*)___4_arg5);
	RuntimeClass* ___5_arg6_klass = il2cpp_codegen_class_from_type(il2cpp_codegen_method_parameter_type((MethodInfo*)__this->___method, 5));
	__d_args[5] = (il2cpp_codegen_class_is_value_type(___5_arg6_klass) ? Box(___5_arg6_klass, ___5_arg6) : (void*)___5_arg6);
	RuntimeClass* ___6_arg7_klass = il2cpp_codegen_class_from_type(il2cpp_codegen_method_parameter_type((MethodInfo*)__this->___method, 6));
	__d_args[6] = (il2cpp_codegen_class_is_value_type(___6_arg7_klass) ? Box(___6_arg7_klass, ___6_arg7) : (void*)___6_arg7);
	return (RuntimeObject*)il2cpp_codegen_delegate_begin_invoke((RuntimeDelegate*)__this, __d_args, (RuntimeDelegate*)___7_callback, (RuntimeObject*)___8_object);
}
IL2CPP_EXTERN_C IL2CPP_METHOD_ATTR void ZipLatestFunc_8_EndInvoke_m26A5FA1062BFD2803E017785D6ECD15B204530CF_gshared (ZipLatestFunc_8_t8C9452002B971157EF308C2B1CF67DCF574D9E58* __this, RuntimeObject* ___0_result, Il2CppFullySharedGenericAny* il2cppRetVal, const RuntimeMethod* method) 
{
	RuntimeObject *__result = il2cpp_codegen_delegate_end_invoke((Il2CppAsyncResult*) ___0_result, 0);
	RuntimeClass* returnType = il2cpp_codegen_class_from_type(il2cpp_codegen_method_return_type((MethodInfo*)__this->___method));
	uint32_t returnTypeSize = il2cpp_codegen_sizeof(returnType);
	void* unboxStorage = alloca(returnTypeSize);
	void* unboxed = UnBox_Any((RuntimeObject*)__result, returnType, unboxStorage);
	il2cpp_codegen_memcpy(il2cppRetVal, unboxed, returnTypeSize);
}
#ifdef __clang__
#pragma clang diagnostic pop
#endif
#ifdef __clang__
#pragma clang diagnostic push
#pragma clang diagnostic ignored "-Winvalid-offsetof"
#pragma clang diagnostic ignored "-Wunused-variable"
#endif
IL2CPP_EXTERN_C IL2CPP_METHOD_ATTR void ZipLatestObservable_1__ctor_m318A6C527772439C255E572EBFC3663BA4E7E7BF_gshared (ZipLatestObservable_1_tF5646F95CC0A6B376B27540D38FEA994CD271761* __this, IObservable_1U5BU5D_t8934996C604C942E120F7D8B1F65A4E87188E5FE* ___0_sources, const RuntimeMethod* method) 
{
	{
		((  void (*) (OperatorObservableBase_1_tBC58574C51252A3F41AE2C6079BA27DEBAAB2604*, bool, const RuntimeMethod*))il2cpp_codegen_get_direct_method_pointer(il2cpp_rgctx_method(method->klass->rgctx_data, 0)))((OperatorObservableBase_1_tBC58574C51252A3F41AE2C6079BA27DEBAAB2604*)__this, (bool)1, il2cpp_rgctx_method(method->klass->rgctx_data, 0));
		IObservable_1U5BU5D_t8934996C604C942E120F7D8B1F65A4E87188E5FE* L_0 = ___0_sources;
		__this->___sources = L_0;
		Il2CppCodeGenWriteBarrier((void**)(&__this->___sources), (void*)L_0);
		return;
	}
}
IL2CPP_EXTERN_C IL2CPP_METHOD_ATTR RuntimeObject* ZipLatestObservable_1_SubscribeCore_mB54949203C87FF4E0455308CD82F5054E4BDD798_gshared (ZipLatestObservable_1_tF5646F95CC0A6B376B27540D38FEA994CD271761* __this, RuntimeObject* ___0_observer, RuntimeObject* ___1_cancel, const RuntimeMethod* method) 
{
	{
		RuntimeObject* L_0 = ___0_observer;
		RuntimeObject* L_1 = ___1_cancel;
		ZipLatest_tDB0BB5AC2CC834139359311B46C6BE39BEB6812B* L_2 = (ZipLatest_tDB0BB5AC2CC834139359311B46C6BE39BEB6812B*)il2cpp_codegen_object_new(il2cpp_rgctx_data(method->klass->rgctx_data, 5));
		((  void (*) (ZipLatest_tDB0BB5AC2CC834139359311B46C6BE39BEB6812B*, ZipLatestObservable_1_tF5646F95CC0A6B376B27540D38FEA994CD271761*, RuntimeObject*, RuntimeObject*, const RuntimeMethod*))il2cpp_codegen_get_direct_method_pointer(il2cpp_rgctx_method(method->klass->rgctx_data, 6)))(L_2, __this, L_0, L_1, il2cpp_rgctx_method(method->klass->rgctx_data, 6));
		RuntimeObject* L_3;
		L_3 = ((  RuntimeObject* (*) (ZipLatest_tDB0BB5AC2CC834139359311B46C6BE39BEB6812B*, const RuntimeMethod*))il2cpp_codegen_get_direct_method_pointer(il2cpp_rgctx_method(method->klass->rgctx_data, 7)))(L_2, il2cpp_rgctx_method(method->klass->rgctx_data, 7));
		return L_3;
	}
}
#ifdef __clang__
#pragma clang diagnostic pop
#endif
#ifdef __clang__
#pragma clang diagnostic push
#pragma clang diagnostic ignored "-Winvalid-offsetof"
#pragma clang diagnostic ignored "-Wunused-variable"
#endif
IL2CPP_EXTERN_C IL2CPP_METHOD_ATTR void ZipLatestObservable_3__ctor_m469C56CE9F70D588AB2D6B01B0424F0EDFD7FA00_gshared (ZipLatestObservable_3_tE37B6965C6368FA253319747EBFB3E094541DAD5* __this, RuntimeObject* ___0_left, RuntimeObject* ___1_right, Func_3_t009E60D2B88B8B844FB90881977A21CC70E688A4* ___2_selector, const RuntimeMethod* method) 
{
	ZipLatestObservable_3_tE37B6965C6368FA253319747EBFB3E094541DAD5* G_B2_0 = NULL;
	ZipLatestObservable_3_tE37B6965C6368FA253319747EBFB3E094541DAD5* G_B1_0 = NULL;
	int32_t G_B3_0 = 0;
	ZipLatestObservable_3_tE37B6965C6368FA253319747EBFB3E094541DAD5* G_B3_1 = NULL;
	{
		RuntimeObject* L_0 = ___0_left;
		bool L_1;
		L_1 = ((  bool (*) (RuntimeObject*, const RuntimeMethod*))il2cpp_codegen_get_direct_method_pointer(il2cpp_rgctx_method(method->klass->rgctx_data, 1)))(L_0, il2cpp_rgctx_method(method->klass->rgctx_data, 1));
		if (L_1)
		{
			G_B2_0 = __this;
			goto IL_0011;
		}
		G_B1_0 = __this;
	}
	{
		RuntimeObject* L_2 = ___1_right;
		bool L_3;
		L_3 = ((  bool (*) (RuntimeObject*, const RuntimeMethod*))il2cpp_codegen_get_direct_method_pointer(il2cpp_rgctx_method(method->klass->rgctx_data, 3)))(L_2, il2cpp_rgctx_method(method->klass->rgctx_data, 3));
		G_B3_0 = ((int32_t)(L_3));
		G_B3_1 = G_B1_0;
		goto IL_0012;
	}

IL_0011:
	{
		G_B3_0 = 1;
		G_B3_1 = G_B2_0;
	}

IL_0012:
	{
		((  void (*) (OperatorObservableBase_1_tCF96E69EA85438C466D3A763B1257643793DCAFB*, bool, const RuntimeMethod*))il2cpp_codegen_get_direct_method_pointer(il2cpp_rgctx_method(method->klass->rgctx_data, 4)))((OperatorObservableBase_1_tCF96E69EA85438C466D3A763B1257643793DCAFB*)G_B3_1, (bool)G_B3_0, il2cpp_rgctx_method(method->klass->rgctx_data, 4));
		RuntimeObject* L_4 = ___0_left;
		__this->___left = L_4;
		Il2CppCodeGenWriteBarrier((void**)(&__this->___left), (void*)L_4);
		RuntimeObject* L_5 = ___1_right;
		__this->___right = L_5;
		Il2CppCodeGenWriteBarrier((void**)(&__this->___right), (void*)L_5);
		Func_3_t009E60D2B88B8B844FB90881977A21CC70E688A4* L_6 = ___2_selector;
		__this->___selector = L_6;
		Il2CppCodeGenWriteBarrier((void**)(&__this->___selector), (void*)L_6);
		return;
	}
}
IL2CPP_EXTERN_C IL2CPP_METHOD_ATTR RuntimeObject* ZipLatestObservable_3_SubscribeCore_mF802E0833312F5600586D16FB8C09F82519EDFFC_gshared (ZipLatestObservable_3_tE37B6965C6368FA253319747EBFB3E094541DAD5* __this, RuntimeObject* ___0_observer, RuntimeObject* ___1_cancel, const RuntimeMethod* method) 
{
	{
		RuntimeObject* L_0 = ___0_observer;
		RuntimeObject* L_1 = ___1_cancel;
		ZipLatest_t777A5D749473B146BBD470A5C747557A16662122* L_2 = (ZipLatest_t777A5D749473B146BBD470A5C747557A16662122*)il2cpp_codegen_object_new(il2cpp_rgctx_data(method->klass->rgctx_data, 9));
		((  void (*) (ZipLatest_t777A5D749473B146BBD470A5C747557A16662122*, ZipLatestObservable_3_tE37B6965C6368FA253319747EBFB3E094541DAD5*, RuntimeObject*, RuntimeObject*, const RuntimeMethod*))il2cpp_codegen_get_direct_method_pointer(il2cpp_rgctx_method(method->klass->rgctx_data, 10)))(L_2, __this, L_0, L_1, il2cpp_rgctx_method(method->klass->rgctx_data, 10));
		RuntimeObject* L_3;
		L_3 = ((  RuntimeObject* (*) (ZipLatest_t777A5D749473B146BBD470A5C747557A16662122*, const RuntimeMethod*))il2cpp_codegen_get_direct_method_pointer(il2cpp_rgctx_method(method->klass->rgctx_data, 11)))(L_2, il2cpp_rgctx_method(method->klass->rgctx_data, 11));
		return L_3;
	}
}
#ifdef __clang__
#pragma clang diagnostic pop
#endif
#ifdef __clang__
#pragma clang diagnostic push
#pragma clang diagnostic ignored "-Winvalid-offsetof"
#pragma clang diagnostic ignored "-Wunused-variable"
#endif
IL2CPP_EXTERN_C IL2CPP_METHOD_ATTR void ZipLatestObservable_4__ctor_m385905B8B374922F0357514B50D1C8E32F2A3446_gshared (ZipLatestObservable_4_t04855BACCBD1D96AAFD063B2F831F860BF6C3259* __this, RuntimeObject* ___0_source1, RuntimeObject* ___1_source2, RuntimeObject* ___2_source3, ZipLatestFunc_4_tA0B7B14C866A44395EB6FE693D4D84426D67C53E* ___3_resultSelector, const RuntimeMethod* method) 
{
	ZipLatestObservable_4_t04855BACCBD1D96AAFD063B2F831F860BF6C3259* G_B3_0 = NULL;
	ZipLatestObservable_4_t04855BACCBD1D96AAFD063B2F831F860BF6C3259* G_B1_0 = NULL;
	ZipLatestObservable_4_t04855BACCBD1D96AAFD063B2F831F860BF6C3259* G_B2_0 = NULL;
	int32_t G_B4_0 = 0;
	ZipLatestObservable_4_t04855BACCBD1D96AAFD063B2F831F860BF6C3259* G_B4_1 = NULL;
	{
		RuntimeObject* L_0 = ___0_source1;
		bool L_1;
		L_1 = ((  bool (*) (RuntimeObject*, const RuntimeMethod*))il2cpp_codegen_get_direct_method_pointer(il2cpp_rgctx_method(method->klass->rgctx_data, 1)))(L_0, il2cpp_rgctx_method(method->klass->rgctx_data, 1));
		if (L_1)
		{
			G_B3_0 = __this;
			goto IL_0019;
		}
		G_B1_0 = __this;
	}
	{
		RuntimeObject* L_2 = ___1_source2;
		bool L_3;
		L_3 = ((  bool (*) (RuntimeObject*, const RuntimeMethod*))il2cpp_codegen_get_direct_method_pointer(il2cpp_rgctx_method(method->klass->rgctx_data, 3)))(L_2, il2cpp_rgctx_method(method->klass->rgctx_data, 3));
		if (L_3)
		{
			G_B3_0 = G_B1_0;
			goto IL_0019;
		}
		G_B2_0 = G_B1_0;
	}
	{
		RuntimeObject* L_4 = ___2_source3;
		bool L_5;
		L_5 = ((  bool (*) (RuntimeObject*, const RuntimeMethod*))il2cpp_codegen_get_direct_method_pointer(il2cpp_rgctx_method(method->klass->rgctx_data, 5)))(L_4, il2cpp_rgctx_method(method->klass->rgctx_data, 5));
		G_B4_0 = ((int32_t)(L_5));
		G_B4_1 = G_B2_0;
		goto IL_001a;
	}

IL_0019:
	{
		G_B4_0 = 1;
		G_B4_1 = G_B3_0;
	}

IL_001a:
	{
		((  void (*) (OperatorObservableBase_1_tCF96E69EA85438C466D3A763B1257643793DCAFB*, bool, const RuntimeMethod*))il2cpp_codegen_get_direct_method_pointer(il2cpp_rgctx_method(method->klass->rgctx_data, 6)))((OperatorObservableBase_1_tCF96E69EA85438C466D3A763B1257643793DCAFB*)G_B4_1, (bool)G_B4_0, il2cpp_rgctx_method(method->klass->rgctx_data, 6));
		RuntimeObject* L_6 = ___0_source1;
		__this->___source1 = L_6;
		Il2CppCodeGenWriteBarrier((void**)(&__this->___source1), (void*)L_6);
		RuntimeObject* L_7 = ___1_source2;
		__this->___source2 = L_7;
		Il2CppCodeGenWriteBarrier((void**)(&__this->___source2), (void*)L_7);
		RuntimeObject* L_8 = ___2_source3;
		__this->___source3 = L_8;
		Il2CppCodeGenWriteBarrier((void**)(&__this->___source3), (void*)L_8);
		ZipLatestFunc_4_tA0B7B14C866A44395EB6FE693D4D84426D67C53E* L_9 = ___3_resultSelector;
		__this->___resultSelector = L_9;
		Il2CppCodeGenWriteBarrier((void**)(&__this->___resultSelector), (void*)L_9);
		return;
	}
}
IL2CPP_EXTERN_C IL2CPP_METHOD_ATTR RuntimeObject* ZipLatestObservable_4_SubscribeCore_m6136E1888AD5E9B669C851A21919E79D59360680_gshared (ZipLatestObservable_4_t04855BACCBD1D96AAFD063B2F831F860BF6C3259* __this, RuntimeObject* ___0_observer, RuntimeObject* ___1_cancel, const RuntimeMethod* method) 
{
	{
		RuntimeObject* L_0 = ___0_observer;
		RuntimeObject* L_1 = ___1_cancel;
		ZipLatest_tDE3E7489B933D2C6757A536580D90B930A7CCC4F* L_2 = (ZipLatest_tDE3E7489B933D2C6757A536580D90B930A7CCC4F*)il2cpp_codegen_object_new(il2cpp_rgctx_data(method->klass->rgctx_data, 11));
		((  void (*) (ZipLatest_tDE3E7489B933D2C6757A536580D90B930A7CCC4F*, int32_t, ZipLatestObservable_4_t04855BACCBD1D96AAFD063B2F831F860BF6C3259*, RuntimeObject*, RuntimeObject*, const RuntimeMethod*))il2cpp_codegen_get_direct_method_pointer(il2cpp_rgctx_method(method->klass->rgctx_data, 12)))(L_2, 3, __this, L_0, L_1, il2cpp_rgctx_method(method->klass->rgctx_data, 12));
		RuntimeObject* L_3;
		L_3 = ((  RuntimeObject* (*) (ZipLatest_tDE3E7489B933D2C6757A536580D90B930A7CCC4F*, const RuntimeMethod*))il2cpp_codegen_get_direct_method_pointer(il2cpp_rgctx_method(method->klass->rgctx_data, 13)))(L_2, il2cpp_rgctx_method(method->klass->rgctx_data, 13));
		return L_3;
	}
}
#ifdef __clang__
#pragma clang diagnostic pop
#endif
#ifdef __clang__
#pragma clang diagnostic push
#pragma clang diagnostic ignored "-Winvalid-offsetof"
#pragma clang diagnostic ignored "-Wunused-variable"
#endif
IL2CPP_EXTERN_C IL2CPP_METHOD_ATTR void ZipLatestObservable_5__ctor_m4DC353E0A864961DDDC8054D9FAD9F42011308E6_gshared (ZipLatestObservable_5_tD954A332C8D838E064CABD7EBCCB86826F5FBAFE* __this, RuntimeObject* ___0_source1, RuntimeObject* ___1_source2, RuntimeObject* ___2_source3, RuntimeObject* ___3_source4, ZipLatestFunc_5_tB507FE69E7F829A321DBD7AD344C4E8AEC83A5C0* ___4_resultSelector, const RuntimeMethod* method) 
{
	ZipLatestObservable_5_tD954A332C8D838E064CABD7EBCCB86826F5FBAFE* G_B4_0 = NULL;
	ZipLatestObservable_5_tD954A332C8D838E064CABD7EBCCB86826F5FBAFE* G_B1_0 = NULL;
	ZipLatestObservable_5_tD954A332C8D838E064CABD7EBCCB86826F5FBAFE* G_B2_0 = NULL;
	ZipLatestObservable_5_tD954A332C8D838E064CABD7EBCCB86826F5FBAFE* G_B3_0 = NULL;
	int32_t G_B5_0 = 0;
	ZipLatestObservable_5_tD954A332C8D838E064CABD7EBCCB86826F5FBAFE* G_B5_1 = NULL;
	{
		RuntimeObject* L_0 = ___0_source1;
		bool L_1;
		L_1 = ((  bool (*) (RuntimeObject*, const RuntimeMethod*))il2cpp_codegen_get_direct_method_pointer(il2cpp_rgctx_method(method->klass->rgctx_data, 1)))(L_0, il2cpp_rgctx_method(method->klass->rgctx_data, 1));
		if (L_1)
		{
			G_B4_0 = __this;
			goto IL_0022;
		}
		G_B1_0 = __this;
	}
	{
		RuntimeObject* L_2 = ___1_source2;
		bool L_3;
		L_3 = ((  bool (*) (RuntimeObject*, const RuntimeMethod*))il2cpp_codegen_get_direct_method_pointer(il2cpp_rgctx_method(method->klass->rgctx_data, 3)))(L_2, il2cpp_rgctx_method(method->klass->rgctx_data, 3));
		if (L_3)
		{
			G_B4_0 = G_B1_0;
			goto IL_0022;
		}
		G_B2_0 = G_B1_0;
	}
	{
		RuntimeObject* L_4 = ___2_source3;
		bool L_5;
		L_5 = ((  bool (*) (RuntimeObject*, const RuntimeMethod*))il2cpp_codegen_get_direct_method_pointer(il2cpp_rgctx_method(method->klass->rgctx_data, 5)))(L_4, il2cpp_rgctx_method(method->klass->rgctx_data, 5));
		if (L_5)
		{
			G_B4_0 = G_B2_0;
			goto IL_0022;
		}
		G_B3_0 = G_B2_0;
	}
	{
		RuntimeObject* L_6 = ___3_source4;
		bool L_7;
		L_7 = ((  bool (*) (RuntimeObject*, const RuntimeMethod*))il2cpp_codegen_get_direct_method_pointer(il2cpp_rgctx_method(method->klass->rgctx_data, 7)))(L_6, il2cpp_rgctx_method(method->klass->rgctx_data, 7));
		G_B5_0 = ((int32_t)(L_7));
		G_B5_1 = G_B3_0;
		goto IL_0023;
	}

IL_0022:
	{
		G_B5_0 = 1;
		G_B5_1 = G_B4_0;
	}

IL_0023:
	{
		((  void (*) (OperatorObservableBase_1_tCF96E69EA85438C466D3A763B1257643793DCAFB*, bool, const RuntimeMethod*))il2cpp_codegen_get_direct_method_pointer(il2cpp_rgctx_method(method->klass->rgctx_data, 8)))((OperatorObservableBase_1_tCF96E69EA85438C466D3A763B1257643793DCAFB*)G_B5_1, (bool)G_B5_0, il2cpp_rgctx_method(method->klass->rgctx_data, 8));
		RuntimeObject* L_8 = ___0_source1;
		__this->___source1 = L_8;
		Il2CppCodeGenWriteBarrier((void**)(&__this->___source1), (void*)L_8);
		RuntimeObject* L_9 = ___1_source2;
		__this->___source2 = L_9;
		Il2CppCodeGenWriteBarrier((void**)(&__this->___source2), (void*)L_9);
		RuntimeObject* L_10 = ___2_source3;
		__this->___source3 = L_10;
		Il2CppCodeGenWriteBarrier((void**)(&__this->___source3), (void*)L_10);
		RuntimeObject* L_11 = ___3_source4;
		__this->___source4 = L_11;
		Il2CppCodeGenWriteBarrier((void**)(&__this->___source4), (void*)L_11);
		ZipLatestFunc_5_tB507FE69E7F829A321DBD7AD344C4E8AEC83A5C0* L_12 = ___4_resultSelector;
		__this->___resultSelector = L_12;
		Il2CppCodeGenWriteBarrier((void**)(&__this->___resultSelector), (void*)L_12);
		return;
	}
}
IL2CPP_EXTERN_C IL2CPP_METHOD_ATTR RuntimeObject* ZipLatestObservable_5_SubscribeCore_mF4E941D5AE8AF54EE2613D2541734477815B2C23_gshared (ZipLatestObservable_5_tD954A332C8D838E064CABD7EBCCB86826F5FBAFE* __this, RuntimeObject* ___0_observer, RuntimeObject* ___1_cancel, const RuntimeMethod* method) 
{
	{
		RuntimeObject* L_0 = ___0_observer;
		RuntimeObject* L_1 = ___1_cancel;
		ZipLatest_t1987AB104BC626BB406DF9F1A99B118949A32B26* L_2 = (ZipLatest_t1987AB104BC626BB406DF9F1A99B118949A32B26*)il2cpp_codegen_object_new(il2cpp_rgctx_data(method->klass->rgctx_data, 13));
		((  void (*) (ZipLatest_t1987AB104BC626BB406DF9F1A99B118949A32B26*, int32_t, ZipLatestObservable_5_tD954A332C8D838E064CABD7EBCCB86826F5FBAFE*, RuntimeObject*, RuntimeObject*, const RuntimeMethod*))il2cpp_codegen_get_direct_method_pointer(il2cpp_rgctx_method(method->klass->rgctx_data, 14)))(L_2, 4, __this, L_0, L_1, il2cpp_rgctx_method(method->klass->rgctx_data, 14));
		RuntimeObject* L_3;
		L_3 = ((  RuntimeObject* (*) (ZipLatest_t1987AB104BC626BB406DF9F1A99B118949A32B26*, const RuntimeMethod*))il2cpp_codegen_get_direct_method_pointer(il2cpp_rgctx_method(method->klass->rgctx_data, 15)))(L_2, il2cpp_rgctx_method(method->klass->rgctx_data, 15));
		return L_3;
	}
}
#ifdef __clang__
#pragma clang diagnostic pop
#endif
#ifdef __clang__
#pragma clang diagnostic push
#pragma clang diagnostic ignored "-Winvalid-offsetof"
#pragma clang diagnostic ignored "-Wunused-variable"
#endif
IL2CPP_EXTERN_C IL2CPP_METHOD_ATTR void ZipLatestObservable_6__ctor_m3AFBF410DE948ADA03E8F25F555ABFC3FE344C78_gshared (ZipLatestObservable_6_t2BE3F637F23E5B439376205BA669EE581C140DFF* __this, RuntimeObject* ___0_source1, RuntimeObject* ___1_source2, RuntimeObject* ___2_source3, RuntimeObject* ___3_source4, RuntimeObject* ___4_source5, ZipLatestFunc_6_t0CA84656A0B2E6FCCA402717869905A58F08BEF1* ___5_resultSelector, const RuntimeMethod* method) 
{
	ZipLatestObservable_6_t2BE3F637F23E5B439376205BA669EE581C140DFF* G_B5_0 = NULL;
	ZipLatestObservable_6_t2BE3F637F23E5B439376205BA669EE581C140DFF* G_B1_0 = NULL;
	ZipLatestObservable_6_t2BE3F637F23E5B439376205BA669EE581C140DFF* G_B2_0 = NULL;
	ZipLatestObservable_6_t2BE3F637F23E5B439376205BA669EE581C140DFF* G_B3_0 = NULL;
	ZipLatestObservable_6_t2BE3F637F23E5B439376205BA669EE581C140DFF* G_B4_0 = NULL;
	int32_t G_B6_0 = 0;
	ZipLatestObservable_6_t2BE3F637F23E5B439376205BA669EE581C140DFF* G_B6_1 = NULL;
	{
		RuntimeObject* L_0 = ___0_source1;
		bool L_1;
		L_1 = ((  bool (*) (RuntimeObject*, const RuntimeMethod*))il2cpp_codegen_get_direct_method_pointer(il2cpp_rgctx_method(method->klass->rgctx_data, 1)))(L_0, il2cpp_rgctx_method(method->klass->rgctx_data, 1));
		if (L_1)
		{
			G_B5_0 = __this;
			goto IL_002b;
		}
		G_B1_0 = __this;
	}
	{
		RuntimeObject* L_2 = ___1_source2;
		bool L_3;
		L_3 = ((  bool (*) (RuntimeObject*, const RuntimeMethod*))il2cpp_codegen_get_direct_method_pointer(il2cpp_rgctx_method(method->klass->rgctx_data, 3)))(L_2, il2cpp_rgctx_method(method->klass->rgctx_data, 3));
		if (L_3)
		{
			G_B5_0 = G_B1_0;
			goto IL_002b;
		}
		G_B2_0 = G_B1_0;
	}
	{
		RuntimeObject* L_4 = ___2_source3;
		bool L_5;
		L_5 = ((  bool (*) (RuntimeObject*, const RuntimeMethod*))il2cpp_codegen_get_direct_method_pointer(il2cpp_rgctx_method(method->klass->rgctx_data, 5)))(L_4, il2cpp_rgctx_method(method->klass->rgctx_data, 5));
		if (L_5)
		{
			G_B5_0 = G_B2_0;
			goto IL_002b;
		}
		G_B3_0 = G_B2_0;
	}
	{
		RuntimeObject* L_6 = ___3_source4;
		bool L_7;
		L_7 = ((  bool (*) (RuntimeObject*, const RuntimeMethod*))il2cpp_codegen_get_direct_method_pointer(il2cpp_rgctx_method(method->klass->rgctx_data, 7)))(L_6, il2cpp_rgctx_method(method->klass->rgctx_data, 7));
		if (L_7)
		{
			G_B5_0 = G_B3_0;
			goto IL_002b;
		}
		G_B4_0 = G_B3_0;
	}
	{
		RuntimeObject* L_8 = ___4_source5;
		bool L_9;
		L_9 = ((  bool (*) (RuntimeObject*, const RuntimeMethod*))il2cpp_codegen_get_direct_method_pointer(il2cpp_rgctx_method(method->klass->rgctx_data, 9)))(L_8, il2cpp_rgctx_method(method->klass->rgctx_data, 9));
		G_B6_0 = ((int32_t)(L_9));
		G_B6_1 = G_B4_0;
		goto IL_002c;
	}

IL_002b:
	{
		G_B6_0 = 1;
		G_B6_1 = G_B5_0;
	}

IL_002c:
	{
		((  void (*) (OperatorObservableBase_1_tCF96E69EA85438C466D3A763B1257643793DCAFB*, bool, const RuntimeMethod*))il2cpp_codegen_get_direct_method_pointer(il2cpp_rgctx_method(method->klass->rgctx_data, 10)))((OperatorObservableBase_1_tCF96E69EA85438C466D3A763B1257643793DCAFB*)G_B6_1, (bool)G_B6_0, il2cpp_rgctx_method(method->klass->rgctx_data, 10));
		RuntimeObject* L_10 = ___0_source1;
		__this->___source1 = L_10;
		Il2CppCodeGenWriteBarrier((void**)(&__this->___source1), (void*)L_10);
		RuntimeObject* L_11 = ___1_source2;
		__this->___source2 = L_11;
		Il2CppCodeGenWriteBarrier((void**)(&__this->___source2), (void*)L_11);
		RuntimeObject* L_12 = ___2_source3;
		__this->___source3 = L_12;
		Il2CppCodeGenWriteBarrier((void**)(&__this->___source3), (void*)L_12);
		RuntimeObject* L_13 = ___3_source4;
		__this->___source4 = L_13;
		Il2CppCodeGenWriteBarrier((void**)(&__this->___source4), (void*)L_13);
		RuntimeObject* L_14 = ___4_source5;
		__this->___source5 = L_14;
		Il2CppCodeGenWriteBarrier((void**)(&__this->___source5), (void*)L_14);
		ZipLatestFunc_6_t0CA84656A0B2E6FCCA402717869905A58F08BEF1* L_15 = ___5_resultSelector;
		__this->___resultSelector = L_15;
		Il2CppCodeGenWriteBarrier((void**)(&__this->___resultSelector), (void*)L_15);
		return;
	}
}
IL2CPP_EXTERN_C IL2CPP_METHOD_ATTR RuntimeObject* ZipLatestObservable_6_SubscribeCore_mFFD61FBD9BB1C4758DB5B2DEB864130B4FADBAF5_gshared (ZipLatestObservable_6_t2BE3F637F23E5B439376205BA669EE581C140DFF* __this, RuntimeObject* ___0_observer, RuntimeObject* ___1_cancel, const RuntimeMethod* method) 
{
	{
		RuntimeObject* L_0 = ___0_observer;
		RuntimeObject* L_1 = ___1_cancel;
		ZipLatest_t15BF1E811D3F0517D8443ADB7BAAA20D8102D00D* L_2 = (ZipLatest_t15BF1E811D3F0517D8443ADB7BAAA20D8102D00D*)il2cpp_codegen_object_new(il2cpp_rgctx_data(method->klass->rgctx_data, 15));
		((  void (*) (ZipLatest_t15BF1E811D3F0517D8443ADB7BAAA20D8102D00D*, int32_t, ZipLatestObservable_6_t2BE3F637F23E5B439376205BA669EE581C140DFF*, RuntimeObject*, RuntimeObject*, const RuntimeMethod*))il2cpp_codegen_get_direct_method_pointer(il2cpp_rgctx_method(method->klass->rgctx_data, 16)))(L_2, 5, __this, L_0, L_1, il2cpp_rgctx_method(method->klass->rgctx_data, 16));
		RuntimeObject* L_3;
		L_3 = ((  RuntimeObject* (*) (ZipLatest_t15BF1E811D3F0517D8443ADB7BAAA20D8102D00D*, const RuntimeMethod*))il2cpp_codegen_get_direct_method_pointer(il2cpp_rgctx_method(method->klass->rgctx_data, 17)))(L_2, il2cpp_rgctx_method(method->klass->rgctx_data, 17));
		return L_3;
	}
}
#ifdef __clang__
#pragma clang diagnostic pop
#endif
#ifdef __clang__
#pragma clang diagnostic push
#pragma clang diagnostic ignored "-Winvalid-offsetof"
#pragma clang diagnostic ignored "-Wunused-variable"
#endif
IL2CPP_EXTERN_C IL2CPP_METHOD_ATTR void ZipLatestObservable_7__ctor_m21CBD220DCA5B547F184376F49E848FE80E7FC77_gshared (ZipLatestObservable_7_tB28C286870928285721FD9AFA0190625F16C4DD6* __this, RuntimeObject* ___0_source1, RuntimeObject* ___1_source2, RuntimeObject* ___2_source3, RuntimeObject* ___3_source4, RuntimeObject* ___4_source5, RuntimeObject* ___5_source6, ZipLatestFunc_7_tFB78AC5638C1C169ACE5F104BE8F37B706436B3B* ___6_resultSelector, const RuntimeMethod* method) 
{
	ZipLatestObservable_7_tB28C286870928285721FD9AFA0190625F16C4DD6* G_B6_0 = NULL;
	ZipLatestObservable_7_tB28C286870928285721FD9AFA0190625F16C4DD6* G_B1_0 = NULL;
	ZipLatestObservable_7_tB28C286870928285721FD9AFA0190625F16C4DD6* G_B2_0 = NULL;
	ZipLatestObservable_7_tB28C286870928285721FD9AFA0190625F16C4DD6* G_B3_0 = NULL;
	ZipLatestObservable_7_tB28C286870928285721FD9AFA0190625F16C4DD6* G_B4_0 = NULL;
	ZipLatestObservable_7_tB28C286870928285721FD9AFA0190625F16C4DD6* G_B5_0 = NULL;
	int32_t G_B7_0 = 0;
	ZipLatestObservable_7_tB28C286870928285721FD9AFA0190625F16C4DD6* G_B7_1 = NULL;
	{
		RuntimeObject* L_0 = ___0_source1;
		bool L_1;
		L_1 = ((  bool (*) (RuntimeObject*, const RuntimeMethod*))il2cpp_codegen_get_direct_method_pointer(il2cpp_rgctx_method(method->klass->rgctx_data, 1)))(L_0, il2cpp_rgctx_method(method->klass->rgctx_data, 1));
		if (L_1)
		{
			G_B6_0 = __this;
			goto IL_0034;
		}
		G_B1_0 = __this;
	}
	{
		RuntimeObject* L_2 = ___1_source2;
		bool L_3;
		L_3 = ((  bool (*) (RuntimeObject*, const RuntimeMethod*))il2cpp_codegen_get_direct_method_pointer(il2cpp_rgctx_method(method->klass->rgctx_data, 3)))(L_2, il2cpp_rgctx_method(method->klass->rgctx_data, 3));
		if (L_3)
		{
			G_B6_0 = G_B1_0;
			goto IL_0034;
		}
		G_B2_0 = G_B1_0;
	}
	{
		RuntimeObject* L_4 = ___2_source3;
		bool L_5;
		L_5 = ((  bool (*) (RuntimeObject*, const RuntimeMethod*))il2cpp_codegen_get_direct_method_pointer(il2cpp_rgctx_method(method->klass->rgctx_data, 5)))(L_4, il2cpp_rgctx_method(method->klass->rgctx_data, 5));
		if (L_5)
		{
			G_B6_0 = G_B2_0;
			goto IL_0034;
		}
		G_B3_0 = G_B2_0;
	}
	{
		RuntimeObject* L_6 = ___3_source4;
		bool L_7;
		L_7 = ((  bool (*) (RuntimeObject*, const RuntimeMethod*))il2cpp_codegen_get_direct_method_pointer(il2cpp_rgctx_method(method->klass->rgctx_data, 7)))(L_6, il2cpp_rgctx_method(method->klass->rgctx_data, 7));
		if (L_7)
		{
			G_B6_0 = G_B3_0;
			goto IL_0034;
		}
		G_B4_0 = G_B3_0;
	}
	{
		RuntimeObject* L_8 = ___4_source5;
		bool L_9;
		L_9 = ((  bool (*) (RuntimeObject*, const RuntimeMethod*))il2cpp_codegen_get_direct_method_pointer(il2cpp_rgctx_method(method->klass->rgctx_data, 9)))(L_8, il2cpp_rgctx_method(method->klass->rgctx_data, 9));
		if (L_9)
		{
			G_B6_0 = G_B4_0;
			goto IL_0034;
		}
		G_B5_0 = G_B4_0;
	}
	{
		RuntimeObject* L_10 = ___5_source6;
		bool L_11;
		L_11 = ((  bool (*) (RuntimeObject*, const RuntimeMethod*))il2cpp_codegen_get_direct_method_pointer(il2cpp_rgctx_method(method->klass->rgctx_data, 11)))(L_10, il2cpp_rgctx_method(method->klass->rgctx_data, 11));
		G_B7_0 = ((int32_t)(L_11));
		G_B7_1 = G_B5_0;
		goto IL_0035;
	}

IL_0034:
	{
		G_B7_0 = 1;
		G_B7_1 = G_B6_0;
	}

IL_0035:
	{
		((  void (*) (OperatorObservableBase_1_tCF96E69EA85438C466D3A763B1257643793DCAFB*, bool, const RuntimeMethod*))il2cpp_codegen_get_direct_method_pointer(il2cpp_rgctx_method(method->klass->rgctx_data, 12)))((OperatorObservableBase_1_tCF96E69EA85438C466D3A763B1257643793DCAFB*)G_B7_1, (bool)G_B7_0, il2cpp_rgctx_method(method->klass->rgctx_data, 12));
		RuntimeObject* L_12 = ___0_source1;
		__this->___source1 = L_12;
		Il2CppCodeGenWriteBarrier((void**)(&__this->___source1), (void*)L_12);
		RuntimeObject* L_13 = ___1_source2;
		__this->___source2 = L_13;
		Il2CppCodeGenWriteBarrier((void**)(&__this->___source2), (void*)L_13);
		RuntimeObject* L_14 = ___2_source3;
		__this->___source3 = L_14;
		Il2CppCodeGenWriteBarrier((void**)(&__this->___source3), (void*)L_14);
		RuntimeObject* L_15 = ___3_source4;
		__this->___source4 = L_15;
		Il2CppCodeGenWriteBarrier((void**)(&__this->___source4), (void*)L_15);
		RuntimeObject* L_16 = ___4_source5;
		__this->___source5 = L_16;
		Il2CppCodeGenWriteBarrier((void**)(&__this->___source5), (void*)L_16);
		RuntimeObject* L_17 = ___5_source6;
		__this->___source6 = L_17;
		Il2CppCodeGenWriteBarrier((void**)(&__this->___source6), (void*)L_17);
		ZipLatestFunc_7_tFB78AC5638C1C169ACE5F104BE8F37B706436B3B* L_18 = ___6_resultSelector;
		__this->___resultSelector = L_18;
		Il2CppCodeGenWriteBarrier((void**)(&__this->___resultSelector), (void*)L_18);
		return;
	}
}
IL2CPP_EXTERN_C IL2CPP_METHOD_ATTR RuntimeObject* ZipLatestObservable_7_SubscribeCore_mA91B7E6D7733A8C660741CF67842D5AFC13B58B2_gshared (ZipLatestObservable_7_tB28C286870928285721FD9AFA0190625F16C4DD6* __this, RuntimeObject* ___0_observer, RuntimeObject* ___1_cancel, const RuntimeMethod* method) 
{
	{
		RuntimeObject* L_0 = ___0_observer;
		RuntimeObject* L_1 = ___1_cancel;
		ZipLatest_t096D8B16E8B661CC37029CF4B57B0BD0950B92C2* L_2 = (ZipLatest_t096D8B16E8B661CC37029CF4B57B0BD0950B92C2*)il2cpp_codegen_object_new(il2cpp_rgctx_data(method->klass->rgctx_data, 17));
		((  void (*) (ZipLatest_t096D8B16E8B661CC37029CF4B57B0BD0950B92C2*, int32_t, ZipLatestObservable_7_tB28C286870928285721FD9AFA0190625F16C4DD6*, RuntimeObject*, RuntimeObject*, const RuntimeMethod*))il2cpp_codegen_get_direct_method_pointer(il2cpp_rgctx_method(method->klass->rgctx_data, 18)))(L_2, 6, __this, L_0, L_1, il2cpp_rgctx_method(method->klass->rgctx_data, 18));
		RuntimeObject* L_3;
		L_3 = ((  RuntimeObject* (*) (ZipLatest_t096D8B16E8B661CC37029CF4B57B0BD0950B92C2*, const RuntimeMethod*))il2cpp_codegen_get_direct_method_pointer(il2cpp_rgctx_method(method->klass->rgctx_data, 19)))(L_2, il2cpp_rgctx_method(method->klass->rgctx_data, 19));
		return L_3;
	}
}
#ifdef __clang__
#pragma clang diagnostic pop
#endif
#ifdef __clang__
#pragma clang diagnostic push
#pragma clang diagnostic ignored "-Winvalid-offsetof"
#pragma clang diagnostic ignored "-Wunused-variable"
#endif
IL2CPP_EXTERN_C IL2CPP_METHOD_ATTR void ZipLatestObservable_8__ctor_m2E532CAC22151FCAEEA25C7E71AF12E105B0261A_gshared (ZipLatestObservable_8_tDD06429D50DB3937DC11BBEBD64D122224743186* __this, RuntimeObject* ___0_source1, RuntimeObject* ___1_source2, RuntimeObject* ___2_source3, RuntimeObject* ___3_source4, RuntimeObject* ___4_source5, RuntimeObject* ___5_source6, RuntimeObject* ___6_source7, ZipLatestFunc_8_t8C9452002B971157EF308C2B1CF67DCF574D9E58* ___7_resultSelector, const RuntimeMethod* method) 
{
	ZipLatestObservable_8_tDD06429D50DB3937DC11BBEBD64D122224743186* G_B7_0 = NULL;
	ZipLatestObservable_8_tDD06429D50DB3937DC11BBEBD64D122224743186* G_B1_0 = NULL;
	ZipLatestObservable_8_tDD06429D50DB3937DC11BBEBD64D122224743186* G_B2_0 = NULL;
	ZipLatestObservable_8_tDD06429D50DB3937DC11BBEBD64D122224743186* G_B3_0 = NULL;
	ZipLatestObservable_8_tDD06429D50DB3937DC11BBEBD64D122224743186* G_B4_0 = NULL;
	ZipLatestObservable_8_tDD06429D50DB3937DC11BBEBD64D122224743186* G_B5_0 = NULL;
	ZipLatestObservable_8_tDD06429D50DB3937DC11BBEBD64D122224743186* G_B6_0 = NULL;
	int32_t G_B8_0 = 0;
	ZipLatestObservable_8_tDD06429D50DB3937DC11BBEBD64D122224743186* G_B8_1 = NULL;
	{
		RuntimeObject* L_0 = ___0_source1;
		bool L_1;
		L_1 = ((  bool (*) (RuntimeObject*, const RuntimeMethod*))il2cpp_codegen_get_direct_method_pointer(il2cpp_rgctx_method(method->klass->rgctx_data, 1)))(L_0, il2cpp_rgctx_method(method->klass->rgctx_data, 1));
		if (L_1)
		{
			G_B7_0 = __this;
			goto IL_003d;
		}
		G_B1_0 = __this;
	}
	{
		RuntimeObject* L_2 = ___1_source2;
		bool L_3;
		L_3 = ((  bool (*) (RuntimeObject*, const RuntimeMethod*))il2cpp_codegen_get_direct_method_pointer(il2cpp_rgctx_method(method->klass->rgctx_data, 3)))(L_2, il2cpp_rgctx_method(method->klass->rgctx_data, 3));
		if (L_3)
		{
			G_B7_0 = G_B1_0;
			goto IL_003d;
		}
		G_B2_0 = G_B1_0;
	}
	{
		RuntimeObject* L_4 = ___2_source3;
		bool L_5;
		L_5 = ((  bool (*) (RuntimeObject*, const RuntimeMethod*))il2cpp_codegen_get_direct_method_pointer(il2cpp_rgctx_method(method->klass->rgctx_data, 5)))(L_4, il2cpp_rgctx_method(method->klass->rgctx_data, 5));
		if (L_5)
		{
			G_B7_0 = G_B2_0;
			goto IL_003d;
		}
		G_B3_0 = G_B2_0;
	}
	{
		RuntimeObject* L_6 = ___3_source4;
		bool L_7;
		L_7 = ((  bool (*) (RuntimeObject*, const RuntimeMethod*))il2cpp_codegen_get_direct_method_pointer(il2cpp_rgctx_method(method->klass->rgctx_data, 7)))(L_6, il2cpp_rgctx_method(method->klass->rgctx_data, 7));
		if (L_7)
		{
			G_B7_0 = G_B3_0;
			goto IL_003d;
		}
		G_B4_0 = G_B3_0;
	}
	{
		RuntimeObject* L_8 = ___4_source5;
		bool L_9;
		L_9 = ((  bool (*) (RuntimeObject*, const RuntimeMethod*))il2cpp_codegen_get_direct_method_pointer(il2cpp_rgctx_method(method->klass->rgctx_data, 9)))(L_8, il2cpp_rgctx_method(method->klass->rgctx_data, 9));
		if (L_9)
		{
			G_B7_0 = G_B4_0;
			goto IL_003d;
		}
		G_B5_0 = G_B4_0;
	}
	{
		RuntimeObject* L_10 = ___5_source6;
		bool L_11;
		L_11 = ((  bool (*) (RuntimeObject*, const RuntimeMethod*))il2cpp_codegen_get_direct_method_pointer(il2cpp_rgctx_method(method->klass->rgctx_data, 11)))(L_10, il2cpp_rgctx_method(method->klass->rgctx_data, 11));
		if (L_11)
		{
			G_B7_0 = G_B5_0;
			goto IL_003d;
		}
		G_B6_0 = G_B5_0;
	}
	{
		RuntimeObject* L_12 = ___6_source7;
		bool L_13;
		L_13 = ((  bool (*) (RuntimeObject*, const RuntimeMethod*))il2cpp_codegen_get_direct_method_pointer(il2cpp_rgctx_method(method->klass->rgctx_data, 13)))(L_12, il2cpp_rgctx_method(method->klass->rgctx_data, 13));
		G_B8_0 = ((int32_t)(L_13));
		G_B8_1 = G_B6_0;
		goto IL_003e;
	}

IL_003d:
	{
		G_B8_0 = 1;
		G_B8_1 = G_B7_0;
	}

IL_003e:
	{
		((  void (*) (OperatorObservableBase_1_tCF96E69EA85438C466D3A763B1257643793DCAFB*, bool, const RuntimeMethod*))il2cpp_codegen_get_direct_method_pointer(il2cpp_rgctx_method(method->klass->rgctx_data, 14)))((OperatorObservableBase_1_tCF96E69EA85438C466D3A763B1257643793DCAFB*)G_B8_1, (bool)G_B8_0, il2cpp_rgctx_method(method->klass->rgctx_data, 14));
		RuntimeObject* L_14 = ___0_source1;
		__this->___source1 = L_14;
		Il2CppCodeGenWriteBarrier((void**)(&__this->___source1), (void*)L_14);
		RuntimeObject* L_15 = ___1_source2;
		__this->___source2 = L_15;
		Il2CppCodeGenWriteBarrier((void**)(&__this->___source2), (void*)L_15);
		RuntimeObject* L_16 = ___2_source3;
		__this->___source3 = L_16;
		Il2CppCodeGenWriteBarrier((void**)(&__this->___source3), (void*)L_16);
		RuntimeObject* L_17 = ___3_source4;
		__this->___source4 = L_17;
		Il2CppCodeGenWriteBarrier((void**)(&__this->___source4), (void*)L_17);
		RuntimeObject* L_18 = ___4_source5;
		__this->___source5 = L_18;
		Il2CppCodeGenWriteBarrier((void**)(&__this->___source5), (void*)L_18);
		RuntimeObject* L_19 = ___5_source6;
		__this->___source6 = L_19;
		Il2CppCodeGenWriteBarrier((void**)(&__this->___source6), (void*)L_19);
		RuntimeObject* L_20 = ___6_source7;
		__this->___source7 = L_20;
		Il2CppCodeGenWriteBarrier((void**)(&__this->___source7), (void*)L_20);
		ZipLatestFunc_8_t8C9452002B971157EF308C2B1CF67DCF574D9E58* L_21 = ___7_resultSelector;
		__this->___resultSelector = L_21;
		Il2CppCodeGenWriteBarrier((void**)(&__this->___resultSelector), (void*)L_21);
		return;
	}
}
IL2CPP_EXTERN_C IL2CPP_METHOD_ATTR RuntimeObject* ZipLatestObservable_8_SubscribeCore_m45AE25E174010A0A631913BF67FAD99FAC23CF24_gshared (ZipLatestObservable_8_tDD06429D50DB3937DC11BBEBD64D122224743186* __this, RuntimeObject* ___0_observer, RuntimeObject* ___1_cancel, const RuntimeMethod* method) 
{
	{
		RuntimeObject* L_0 = ___0_observer;
		RuntimeObject* L_1 = ___1_cancel;
		ZipLatest_t89E7655446CD35D755E2491211C53AF52FC715AB* L_2 = (ZipLatest_t89E7655446CD35D755E2491211C53AF52FC715AB*)il2cpp_codegen_object_new(il2cpp_rgctx_data(method->klass->rgctx_data, 19));
		((  void (*) (ZipLatest_t89E7655446CD35D755E2491211C53AF52FC715AB*, int32_t, ZipLatestObservable_8_tDD06429D50DB3937DC11BBEBD64D122224743186*, RuntimeObject*, RuntimeObject*, const RuntimeMethod*))il2cpp_codegen_get_direct_method_pointer(il2cpp_rgctx_method(method->klass->rgctx_data, 20)))(L_2, 7, __this, L_0, L_1, il2cpp_rgctx_method(method->klass->rgctx_data, 20));
		RuntimeObject* L_3;
		L_3 = ((  RuntimeObject* (*) (ZipLatest_t89E7655446CD35D755E2491211C53AF52FC715AB*, const RuntimeMethod*))il2cpp_codegen_get_direct_method_pointer(il2cpp_rgctx_method(method->klass->rgctx_data, 21)))(L_2, il2cpp_rgctx_method(method->klass->rgctx_data, 21));
		return L_3;
	}
}
#ifdef __clang__
#pragma clang diagnostic pop
#endif
#ifdef __clang__
#pragma clang diagnostic push
#pragma clang diagnostic ignored "-Winvalid-offsetof"
#pragma clang diagnostic ignored "-Wunused-variable"
#endif
IL2CPP_EXTERN_C IL2CPP_METHOD_ATTR void ZipLatestObserver_1_get_Value_mF2AF20597D7D9A3CF4E39F41A04D637F3C22AD1F_gshared (ZipLatestObserver_1_t2775504DC0FA5150EE5EA0DEA2627EB47CADEB3C* __this, Il2CppFullySharedGenericAny* il2cppRetVal, const RuntimeMethod* method) 
{
	const uint32_t SizeOf_T_t435D90FCBCE20116F4EAB9B95008439A7542EBB0 = il2cpp_codegen_sizeof(il2cpp_rgctx_data_no_init(method->klass->rgctx_data, 1));
	const Il2CppFullySharedGenericAny L_0 = alloca(SizeOf_T_t435D90FCBCE20116F4EAB9B95008439A7542EBB0);
	{
		il2cpp_codegen_memcpy(L_0, il2cpp_codegen_get_instance_field_data_pointer(__this, il2cpp_rgctx_field(il2cpp_rgctx_data_no_init(method->klass->rgctx_data, 0),3)), SizeOf_T_t435D90FCBCE20116F4EAB9B95008439A7542EBB0);
		il2cpp_codegen_memcpy(il2cppRetVal, L_0, SizeOf_T_t435D90FCBCE20116F4EAB9B95008439A7542EBB0);
		return;
	}
}
IL2CPP_EXTERN_C IL2CPP_METHOD_ATTR void ZipLatestObserver_1__ctor_m6692DD60FBAD3AB95D73C21147C5B7FA53FDBD84_gshared (ZipLatestObserver_1_t2775504DC0FA5150EE5EA0DEA2627EB47CADEB3C* __this, RuntimeObject* ___0_gate, RuntimeObject* ___1_parent, int32_t ___2_index, const RuntimeMethod* method) 
{
	{
		Object__ctor_mE837C6B9FA8C6D5D109F4B2EC885D79919AC0EA2((RuntimeObject*)__this, NULL);
		RuntimeObject* L_0 = ___0_gate;
		il2cpp_codegen_write_instance_field_data<RuntimeObject*>(__this, il2cpp_rgctx_field(il2cpp_rgctx_data_no_init(method->klass->rgctx_data, 0),0), L_0);
		RuntimeObject* L_1 = ___1_parent;
		il2cpp_codegen_write_instance_field_data<RuntimeObject*>(__this, il2cpp_rgctx_field(il2cpp_rgctx_data_no_init(method->klass->rgctx_data, 0),1), L_1);
		int32_t L_2 = ___2_index;
		il2cpp_codegen_write_instance_field_data<int32_t>(__this, il2cpp_rgctx_field(il2cpp_rgctx_data_no_init(method->klass->rgctx_data, 0),2), L_2);
		return;
	}
}
IL2CPP_EXTERN_C IL2CPP_METHOD_ATTR void ZipLatestObserver_1_OnNext_mE069C14A2726451A068AF29A116B0B97743E90E8_gshared (ZipLatestObserver_1_t2775504DC0FA5150EE5EA0DEA2627EB47CADEB3C* __this, Il2CppFullySharedGenericAny ___0_value, const RuntimeMethod* method) 
{
	static bool s_Il2CppMethodInitialized;
	if (!s_Il2CppMethodInitialized)
	{
		il2cpp_codegen_initialize_runtime_metadata((uintptr_t*)&IZipLatestObservable_tC150E78727214A604BAB94D24782B08A69906ED8_il2cpp_TypeInfo_var);
		s_Il2CppMethodInitialized = true;
	}
	const uint32_t SizeOf_T_t435D90FCBCE20116F4EAB9B95008439A7542EBB0 = il2cpp_codegen_sizeof(il2cpp_rgctx_data_no_init(method->klass->rgctx_data, 1));
	const Il2CppFullySharedGenericAny L_3 = alloca(SizeOf_T_t435D90FCBCE20116F4EAB9B95008439A7542EBB0);
	RuntimeObject* V_0 = NULL;
	{
		RuntimeObject* L_0 = *(RuntimeObject**)il2cpp_codegen_get_instance_field_data_pointer(__this, il2cpp_rgctx_field(il2cpp_rgctx_data_no_init(method->klass->rgctx_data, 0),0));
		RuntimeObject* L_1 = L_0;
		V_0 = L_1;
		Monitor_Enter_m759A82E6E56E06C313A9AF4679E304E0D58ABB93(L_1, NULL);
	}
	{
		auto __finallyBlock = il2cpp::utils::Finally([&]
		{

FINALLY_0027:
			{
				RuntimeObject* L_2 = V_0;
				Monitor_Exit_m05B2CF037E2214B3208198C282490A2A475653FA(L_2, NULL);
				return;
			}
		});
		try
		{
			il2cpp_codegen_memcpy(L_3, (il2cpp_codegen_class_is_value_type(il2cpp_rgctx_data_no_init(method->klass->rgctx_data, 1)) ? ___0_value : &___0_value), SizeOf_T_t435D90FCBCE20116F4EAB9B95008439A7542EBB0);
			il2cpp_codegen_write_instance_field_data(__this, il2cpp_rgctx_field(il2cpp_rgctx_data_no_init(method->klass->rgctx_data, 0),3), L_3, SizeOf_T_t435D90FCBCE20116F4EAB9B95008439A7542EBB0);
			RuntimeObject* L_4 = *(RuntimeObject**)il2cpp_codegen_get_instance_field_data_pointer(__this, il2cpp_rgctx_field(il2cpp_rgctx_data_no_init(method->klass->rgctx_data, 0),1));
			int32_t L_5 = *(int32_t*)il2cpp_codegen_get_instance_field_data_pointer(__this, il2cpp_rgctx_field(il2cpp_rgctx_data_no_init(method->klass->rgctx_data, 0),2));
			InterfaceActionInvoker1< int32_t >::Invoke(0, IZipLatestObservable_tC150E78727214A604BAB94D24782B08A69906ED8_il2cpp_TypeInfo_var, L_4, L_5);
			goto IL_002e;
		}
		catch(Il2CppExceptionWrapper& e)
		{
			__finallyBlock.StoreException(e.ex);
		}
	}

IL_002e:
	{
		return;
	}
}
IL2CPP_EXTERN_C IL2CPP_METHOD_ATTR void ZipLatestObserver_1_OnError_m8E6B6D4EEFC052AFA4BBD47FA70F6A49743B3388_gshared (ZipLatestObserver_1_t2775504DC0FA5150EE5EA0DEA2627EB47CADEB3C* __this, Exception_t* ___0_error, const RuntimeMethod* method) 
{
	static bool s_Il2CppMethodInitialized;
	if (!s_Il2CppMethodInitialized)
	{
		il2cpp_codegen_initialize_runtime_metadata((uintptr_t*)&IZipLatestObservable_tC150E78727214A604BAB94D24782B08A69906ED8_il2cpp_TypeInfo_var);
		s_Il2CppMethodInitialized = true;
	}
	RuntimeObject* V_0 = NULL;
	{
		RuntimeObject* L_0 = *(RuntimeObject**)il2cpp_codegen_get_instance_field_data_pointer(__this, il2cpp_rgctx_field(il2cpp_rgctx_data_no_init(method->klass->rgctx_data, 0),0));
		RuntimeObject* L_1 = L_0;
		V_0 = L_1;
		Monitor_Enter_m759A82E6E56E06C313A9AF4679E304E0D58ABB93(L_1, NULL);
	}
	{
		auto __finallyBlock = il2cpp::utils::Finally([&]
		{

FINALLY_001b:
			{
				RuntimeObject* L_2 = V_0;
				Monitor_Exit_m05B2CF037E2214B3208198C282490A2A475653FA(L_2, NULL);
				return;
			}
		});
		try
		{
			RuntimeObject* L_3 = *(RuntimeObject**)il2cpp_codegen_get_instance_field_data_pointer(__this, il2cpp_rgctx_field(il2cpp_rgctx_data_no_init(method->klass->rgctx_data, 0),1));
			Exception_t* L_4 = ___0_error;
			InterfaceActionInvoker1< Exception_t* >::Invoke(1, IZipLatestObservable_tC150E78727214A604BAB94D24782B08A69906ED8_il2cpp_TypeInfo_var, L_3, L_4);
			goto IL_0022;
		}
		catch(Il2CppExceptionWrapper& e)
		{
			__finallyBlock.StoreException(e.ex);
		}
	}

IL_0022:
	{
		return;
	}
}
IL2CPP_EXTERN_C IL2CPP_METHOD_ATTR void ZipLatestObserver_1_OnCompleted_m00EC55E42237D0E4ECF78C0058C919C5AAE6D3FA_gshared (ZipLatestObserver_1_t2775504DC0FA5150EE5EA0DEA2627EB47CADEB3C* __this, const RuntimeMethod* method) 
{
	static bool s_Il2CppMethodInitialized;
	if (!s_Il2CppMethodInitialized)
	{
		il2cpp_codegen_initialize_runtime_metadata((uintptr_t*)&IZipLatestObservable_tC150E78727214A604BAB94D24782B08A69906ED8_il2cpp_TypeInfo_var);
		s_Il2CppMethodInitialized = true;
	}
	RuntimeObject* V_0 = NULL;
	{
		RuntimeObject* L_0 = *(RuntimeObject**)il2cpp_codegen_get_instance_field_data_pointer(__this, il2cpp_rgctx_field(il2cpp_rgctx_data_no_init(method->klass->rgctx_data, 0),0));
		RuntimeObject* L_1 = L_0;
		V_0 = L_1;
		Monitor_Enter_m759A82E6E56E06C313A9AF4679E304E0D58ABB93(L_1, NULL);
	}
	{
		auto __finallyBlock = il2cpp::utils::Finally([&]
		{

FINALLY_0020:
			{
				RuntimeObject* L_2 = V_0;
				Monitor_Exit_m05B2CF037E2214B3208198C282490A2A475653FA(L_2, NULL);
				return;
			}
		});
		try
		{
			RuntimeObject* L_3 = *(RuntimeObject**)il2cpp_codegen_get_instance_field_data_pointer(__this, il2cpp_rgctx_field(il2cpp_rgctx_data_no_init(method->klass->rgctx_data, 0),1));
			int32_t L_4 = *(int32_t*)il2cpp_codegen_get_instance_field_data_pointer(__this, il2cpp_rgctx_field(il2cpp_rgctx_data_no_init(method->klass->rgctx_data, 0),2));
			InterfaceActionInvoker1< int32_t >::Invoke(2, IZipLatestObservable_tC150E78727214A604BAB94D24782B08A69906ED8_il2cpp_TypeInfo_var, L_3, L_4);
			goto IL_0027;
		}
		catch(Il2CppExceptionWrapper& e)
		{
			__finallyBlock.StoreException(e.ex);
		}
	}

IL_0027:
	{
		return;
	}
}
#ifdef __clang__
#pragma clang diagnostic pop
#endif
#ifdef __clang__
#pragma clang diagnostic push
#pragma clang diagnostic ignored "-Winvalid-offsetof"
#pragma clang diagnostic ignored "-Wunused-variable"
#endif
IL2CPP_EXTERN_C IL2CPP_METHOD_ATTR void ZipObservable_1__ctor_m4A643A24494DAFDCC1486C470C6F0D85225DCBF4_gshared (ZipObservable_1_t52CDAE15BA3912A8E4A523733B68F0D90738A4A0* __this, IObservable_1U5BU5D_t8934996C604C942E120F7D8B1F65A4E87188E5FE* ___0_sources, const RuntimeMethod* method) 
{
	{
		((  void (*) (OperatorObservableBase_1_tBC58574C51252A3F41AE2C6079BA27DEBAAB2604*, bool, const RuntimeMethod*))il2cpp_codegen_get_direct_method_pointer(il2cpp_rgctx_method(method->klass->rgctx_data, 0)))((OperatorObservableBase_1_tBC58574C51252A3F41AE2C6079BA27DEBAAB2604*)__this, (bool)1, il2cpp_rgctx_method(method->klass->rgctx_data, 0));
		IObservable_1U5BU5D_t8934996C604C942E120F7D8B1F65A4E87188E5FE* L_0 = ___0_sources;
		__this->___sources = L_0;
		Il2CppCodeGenWriteBarrier((void**)(&__this->___sources), (void*)L_0);
		return;
	}
}
IL2CPP_EXTERN_C IL2CPP_METHOD_ATTR RuntimeObject* ZipObservable_1_SubscribeCore_m6CD84D73C2AC8854C78DF189E6639B2460DA284A_gshared (ZipObservable_1_t52CDAE15BA3912A8E4A523733B68F0D90738A4A0* __this, RuntimeObject* ___0_observer, RuntimeObject* ___1_cancel, const RuntimeMethod* method) 
{
	{
		RuntimeObject* L_0 = ___0_observer;
		RuntimeObject* L_1 = ___1_cancel;
		Zip_tB35EF215C1A78B7AA254187B7572D33B9460BD07* L_2 = (Zip_tB35EF215C1A78B7AA254187B7572D33B9460BD07*)il2cpp_codegen_object_new(il2cpp_rgctx_data(method->klass->rgctx_data, 5));
		((  void (*) (Zip_tB35EF215C1A78B7AA254187B7572D33B9460BD07*, ZipObservable_1_t52CDAE15BA3912A8E4A523733B68F0D90738A4A0*, RuntimeObject*, RuntimeObject*, const RuntimeMethod*))il2cpp_codegen_get_direct_method_pointer(il2cpp_rgctx_method(method->klass->rgctx_data, 6)))(L_2, __this, L_0, L_1, il2cpp_rgctx_method(method->klass->rgctx_data, 6));
		RuntimeObject* L_3;
		L_3 = ((  RuntimeObject* (*) (Zip_tB35EF215C1A78B7AA254187B7572D33B9460BD07*, const RuntimeMethod*))il2cpp_codegen_get_direct_method_pointer(il2cpp_rgctx_method(method->klass->rgctx_data, 7)))(L_2, il2cpp_rgctx_method(method->klass->rgctx_data, 7));
		return L_3;
	}
}
#ifdef __clang__
#pragma clang diagnostic pop
#endif
#ifdef __clang__
#pragma clang diagnostic push
#pragma clang diagnostic ignored "-Winvalid-offsetof"
#pragma clang diagnostic ignored "-Wunused-variable"
#endif
IL2CPP_EXTERN_C IL2CPP_METHOD_ATTR void ZipObservable_3__ctor_m5045730E9D0D91B290666485669961E4C4A9E4E3_gshared (ZipObservable_3_t7C2AD24A9837D7648FC4377B9886C172407325D8* __this, RuntimeObject* ___0_left, RuntimeObject* ___1_right, Func_3_t009E60D2B88B8B844FB90881977A21CC70E688A4* ___2_selector, const RuntimeMethod* method) 
{
	ZipObservable_3_t7C2AD24A9837D7648FC4377B9886C172407325D8* G_B2_0 = NULL;
	ZipObservable_3_t7C2AD24A9837D7648FC4377B9886C172407325D8* G_B1_0 = NULL;
	int32_t G_B3_0 = 0;
	ZipObservable_3_t7C2AD24A9837D7648FC4377B9886C172407325D8* G_B3_1 = NULL;
	{
		RuntimeObject* L_0 = ___0_left;
		bool L_1;
		L_1 = ((  bool (*) (RuntimeObject*, const RuntimeMethod*))il2cpp_codegen_get_direct_method_pointer(il2cpp_rgctx_method(method->klass->rgctx_data, 1)))(L_0, il2cpp_rgctx_method(method->klass->rgctx_data, 1));
		if (L_1)
		{
			G_B2_0 = __this;
			goto IL_0011;
		}
		G_B1_0 = __this;
	}
	{
		RuntimeObject* L_2 = ___1_right;
		bool L_3;
		L_3 = ((  bool (*) (RuntimeObject*, const RuntimeMethod*))il2cpp_codegen_get_direct_method_pointer(il2cpp_rgctx_method(method->klass->rgctx_data, 3)))(L_2, il2cpp_rgctx_method(method->klass->rgctx_data, 3));
		G_B3_0 = ((int32_t)(L_3));
		G_B3_1 = G_B1_0;
		goto IL_0012;
	}

IL_0011:
	{
		G_B3_0 = 1;
		G_B3_1 = G_B2_0;
	}

IL_0012:
	{
		((  void (*) (OperatorObservableBase_1_tCF96E69EA85438C466D3A763B1257643793DCAFB*, bool, const RuntimeMethod*))il2cpp_codegen_get_direct_method_pointer(il2cpp_rgctx_method(method->klass->rgctx_data, 4)))((OperatorObservableBase_1_tCF96E69EA85438C466D3A763B1257643793DCAFB*)G_B3_1, (bool)G_B3_0, il2cpp_rgctx_method(method->klass->rgctx_data, 4));
		RuntimeObject* L_4 = ___0_left;
		__this->___left = L_4;
		Il2CppCodeGenWriteBarrier((void**)(&__this->___left), (void*)L_4);
		RuntimeObject* L_5 = ___1_right;
		__this->___right = L_5;
		Il2CppCodeGenWriteBarrier((void**)(&__this->___right), (void*)L_5);
		Func_3_t009E60D2B88B8B844FB90881977A21CC70E688A4* L_6 = ___2_selector;
		__this->___selector = L_6;
		Il2CppCodeGenWriteBarrier((void**)(&__this->___selector), (void*)L_6);
		return;
	}
}
IL2CPP_EXTERN_C IL2CPP_METHOD_ATTR RuntimeObject* ZipObservable_3_SubscribeCore_mC08BEC4E639FDC3B8B48AB3FF3532CA6E869E90B_gshared (ZipObservable_3_t7C2AD24A9837D7648FC4377B9886C172407325D8* __this, RuntimeObject* ___0_observer, RuntimeObject* ___1_cancel, const RuntimeMethod* method) 
{
	{
		RuntimeObject* L_0 = ___0_observer;
		RuntimeObject* L_1 = ___1_cancel;
		Zip_t2CC36F660C2E89C851C579C235F338673C98CCB7* L_2 = (Zip_t2CC36F660C2E89C851C579C235F338673C98CCB7*)il2cpp_codegen_object_new(il2cpp_rgctx_data(method->klass->rgctx_data, 9));
		((  void (*) (Zip_t2CC36F660C2E89C851C579C235F338673C98CCB7*, ZipObservable_3_t7C2AD24A9837D7648FC4377B9886C172407325D8*, RuntimeObject*, RuntimeObject*, const RuntimeMethod*))il2cpp_codegen_get_direct_method_pointer(il2cpp_rgctx_method(method->klass->rgctx_data, 10)))(L_2, __this, L_0, L_1, il2cpp_rgctx_method(method->klass->rgctx_data, 10));
		RuntimeObject* L_3;
		L_3 = ((  RuntimeObject* (*) (Zip_t2CC36F660C2E89C851C579C235F338673C98CCB7*, const RuntimeMethod*))il2cpp_codegen_get_direct_method_pointer(il2cpp_rgctx_method(method->klass->rgctx_data, 11)))(L_2, il2cpp_rgctx_method(method->klass->rgctx_data, 11));
		return L_3;
	}
}
#ifdef __clang__
#pragma clang diagnostic pop
#endif
#ifdef __clang__
#pragma clang diagnostic push
#pragma clang diagnostic ignored "-Winvalid-offsetof"
#pragma clang diagnostic ignored "-Wunused-variable"
#endif
IL2CPP_EXTERN_C IL2CPP_METHOD_ATTR void ZipObservable_4__ctor_m74038D80CFA71F4D6C887BBF6BF7536495C849A9_gshared (ZipObservable_4_tB7A780F2C2E7539DCCF6E0C93B19F09F481068BD* __this, RuntimeObject* ___0_source1, RuntimeObject* ___1_source2, RuntimeObject* ___2_source3, ZipFunc_4_t37AB0E4946104A4C0F42859E5494DCBBCC2DC538* ___3_resultSelector, const RuntimeMethod* method) 
{
	ZipObservable_4_tB7A780F2C2E7539DCCF6E0C93B19F09F481068BD* G_B3_0 = NULL;
	ZipObservable_4_tB7A780F2C2E7539DCCF6E0C93B19F09F481068BD* G_B1_0 = NULL;
	ZipObservable_4_tB7A780F2C2E7539DCCF6E0C93B19F09F481068BD* G_B2_0 = NULL;
	int32_t G_B4_0 = 0;
	ZipObservable_4_tB7A780F2C2E7539DCCF6E0C93B19F09F481068BD* G_B4_1 = NULL;
	{
		RuntimeObject* L_0 = ___0_source1;
		bool L_1;
		L_1 = ((  bool (*) (RuntimeObject*, const RuntimeMethod*))il2cpp_codegen_get_direct_method_pointer(il2cpp_rgctx_method(method->klass->rgctx_data, 1)))(L_0, il2cpp_rgctx_method(method->klass->rgctx_data, 1));
		if (L_1)
		{
			G_B3_0 = __this;
			goto IL_0019;
		}
		G_B1_0 = __this;
	}
	{
		RuntimeObject* L_2 = ___1_source2;
		bool L_3;
		L_3 = ((  bool (*) (RuntimeObject*, const RuntimeMethod*))il2cpp_codegen_get_direct_method_pointer(il2cpp_rgctx_method(method->klass->rgctx_data, 3)))(L_2, il2cpp_rgctx_method(method->klass->rgctx_data, 3));
		if (L_3)
		{
			G_B3_0 = G_B1_0;
			goto IL_0019;
		}
		G_B2_0 = G_B1_0;
	}
	{
		RuntimeObject* L_4 = ___2_source3;
		bool L_5;
		L_5 = ((  bool (*) (RuntimeObject*, const RuntimeMethod*))il2cpp_codegen_get_direct_method_pointer(il2cpp_rgctx_method(method->klass->rgctx_data, 5)))(L_4, il2cpp_rgctx_method(method->klass->rgctx_data, 5));
		G_B4_0 = ((int32_t)(L_5));
		G_B4_1 = G_B2_0;
		goto IL_001a;
	}

IL_0019:
	{
		G_B4_0 = 1;
		G_B4_1 = G_B3_0;
	}

IL_001a:
	{
		((  void (*) (OperatorObservableBase_1_tCF96E69EA85438C466D3A763B1257643793DCAFB*, bool, const RuntimeMethod*))il2cpp_codegen_get_direct_method_pointer(il2cpp_rgctx_method(method->klass->rgctx_data, 6)))((OperatorObservableBase_1_tCF96E69EA85438C466D3A763B1257643793DCAFB*)G_B4_1, (bool)G_B4_0, il2cpp_rgctx_method(method->klass->rgctx_data, 6));
		RuntimeObject* L_6 = ___0_source1;
		__this->___source1 = L_6;
		Il2CppCodeGenWriteBarrier((void**)(&__this->___source1), (void*)L_6);
		RuntimeObject* L_7 = ___1_source2;
		__this->___source2 = L_7;
		Il2CppCodeGenWriteBarrier((void**)(&__this->___source2), (void*)L_7);
		RuntimeObject* L_8 = ___2_source3;
		__this->___source3 = L_8;
		Il2CppCodeGenWriteBarrier((void**)(&__this->___source3), (void*)L_8);
		ZipFunc_4_t37AB0E4946104A4C0F42859E5494DCBBCC2DC538* L_9 = ___3_resultSelector;
		__this->___resultSelector = L_9;
		Il2CppCodeGenWriteBarrier((void**)(&__this->___resultSelector), (void*)L_9);
		return;
	}
}
IL2CPP_EXTERN_C IL2CPP_METHOD_ATTR RuntimeObject* ZipObservable_4_SubscribeCore_m642CF5BB8DB5ADB9E7AAC747C3CBBD5454CA7668_gshared (ZipObservable_4_tB7A780F2C2E7539DCCF6E0C93B19F09F481068BD* __this, RuntimeObject* ___0_observer, RuntimeObject* ___1_cancel, const RuntimeMethod* method) 
{
	{
		RuntimeObject* L_0 = ___0_observer;
		RuntimeObject* L_1 = ___1_cancel;
		Zip_t34638819E19CB0E2CA5AEDED917DF4F613A7901B* L_2 = (Zip_t34638819E19CB0E2CA5AEDED917DF4F613A7901B*)il2cpp_codegen_object_new(il2cpp_rgctx_data(method->klass->rgctx_data, 11));
		((  void (*) (Zip_t34638819E19CB0E2CA5AEDED917DF4F613A7901B*, ZipObservable_4_tB7A780F2C2E7539DCCF6E0C93B19F09F481068BD*, RuntimeObject*, RuntimeObject*, const RuntimeMethod*))il2cpp_codegen_get_direct_method_pointer(il2cpp_rgctx_method(method->klass->rgctx_data, 12)))(L_2, __this, L_0, L_1, il2cpp_rgctx_method(method->klass->rgctx_data, 12));
		RuntimeObject* L_3;
		L_3 = ((  RuntimeObject* (*) (Zip_t34638819E19CB0E2CA5AEDED917DF4F613A7901B*, const RuntimeMethod*))il2cpp_codegen_get_direct_method_pointer(il2cpp_rgctx_method(method->klass->rgctx_data, 13)))(L_2, il2cpp_rgctx_method(method->klass->rgctx_data, 13));
		return L_3;
	}
}
#ifdef __clang__
#pragma clang diagnostic pop
#endif
#ifdef __clang__
#pragma clang diagnostic push
#pragma clang diagnostic ignored "-Winvalid-offsetof"
#pragma clang diagnostic ignored "-Wunused-variable"
#endif
IL2CPP_EXTERN_C IL2CPP_METHOD_ATTR void ZipObservable_5__ctor_m0F24395625B7FB3AEBA19C4D6AFA11A8A55F0FB3_gshared (ZipObservable_5_t52B71A72755D665B9153AD2EA8BE91E20C443EDF* __this, RuntimeObject* ___0_source1, RuntimeObject* ___1_source2, RuntimeObject* ___2_source3, RuntimeObject* ___3_source4, ZipFunc_5_t0D361B1AF862CA86C80B5365911A388325AE2473* ___4_resultSelector, const RuntimeMethod* method) 
{
	ZipObservable_5_t52B71A72755D665B9153AD2EA8BE91E20C443EDF* G_B4_0 = NULL;
	ZipObservable_5_t52B71A72755D665B9153AD2EA8BE91E20C443EDF* G_B1_0 = NULL;
	ZipObservable_5_t52B71A72755D665B9153AD2EA8BE91E20C443EDF* G_B2_0 = NULL;
	ZipObservable_5_t52B71A72755D665B9153AD2EA8BE91E20C443EDF* G_B3_0 = NULL;
	int32_t G_B5_0 = 0;
	ZipObservable_5_t52B71A72755D665B9153AD2EA8BE91E20C443EDF* G_B5_1 = NULL;
	{
		RuntimeObject* L_0 = ___0_source1;
		bool L_1;
		L_1 = ((  bool (*) (RuntimeObject*, const RuntimeMethod*))il2cpp_codegen_get_direct_method_pointer(il2cpp_rgctx_method(method->klass->rgctx_data, 1)))(L_0, il2cpp_rgctx_method(method->klass->rgctx_data, 1));
		if (L_1)
		{
			G_B4_0 = __this;
			goto IL_0022;
		}
		G_B1_0 = __this;
	}
	{
		RuntimeObject* L_2 = ___1_source2;
		bool L_3;
		L_3 = ((  bool (*) (RuntimeObject*, const RuntimeMethod*))il2cpp_codegen_get_direct_method_pointer(il2cpp_rgctx_method(method->klass->rgctx_data, 3)))(L_2, il2cpp_rgctx_method(method->klass->rgctx_data, 3));
		if (L_3)
		{
			G_B4_0 = G_B1_0;
			goto IL_0022;
		}
		G_B2_0 = G_B1_0;
	}
	{
		RuntimeObject* L_4 = ___2_source3;
		bool L_5;
		L_5 = ((  bool (*) (RuntimeObject*, const RuntimeMethod*))il2cpp_codegen_get_direct_method_pointer(il2cpp_rgctx_method(method->klass->rgctx_data, 5)))(L_4, il2cpp_rgctx_method(method->klass->rgctx_data, 5));
		if (L_5)
		{
			G_B4_0 = G_B2_0;
			goto IL_0022;
		}
		G_B3_0 = G_B2_0;
	}
	{
		RuntimeObject* L_6 = ___3_source4;
		bool L_7;
		L_7 = ((  bool (*) (RuntimeObject*, const RuntimeMethod*))il2cpp_codegen_get_direct_method_pointer(il2cpp_rgctx_method(method->klass->rgctx_data, 7)))(L_6, il2cpp_rgctx_method(method->klass->rgctx_data, 7));
		G_B5_0 = ((int32_t)(L_7));
		G_B5_1 = G_B3_0;
		goto IL_0023;
	}

IL_0022:
	{
		G_B5_0 = 1;
		G_B5_1 = G_B4_0;
	}

IL_0023:
	{
		((  void (*) (OperatorObservableBase_1_tCF96E69EA85438C466D3A763B1257643793DCAFB*, bool, const RuntimeMethod*))il2cpp_codegen_get_direct_method_pointer(il2cpp_rgctx_method(method->klass->rgctx_data, 8)))((OperatorObservableBase_1_tCF96E69EA85438C466D3A763B1257643793DCAFB*)G_B5_1, (bool)G_B5_0, il2cpp_rgctx_method(method->klass->rgctx_data, 8));
		RuntimeObject* L_8 = ___0_source1;
		__this->___source1 = L_8;
		Il2CppCodeGenWriteBarrier((void**)(&__this->___source1), (void*)L_8);
		RuntimeObject* L_9 = ___1_source2;
		__this->___source2 = L_9;
		Il2CppCodeGenWriteBarrier((void**)(&__this->___source2), (void*)L_9);
		RuntimeObject* L_10 = ___2_source3;
		__this->___source3 = L_10;
		Il2CppCodeGenWriteBarrier((void**)(&__this->___source3), (void*)L_10);
		RuntimeObject* L_11 = ___3_source4;
		__this->___source4 = L_11;
		Il2CppCodeGenWriteBarrier((void**)(&__this->___source4), (void*)L_11);
		ZipFunc_5_t0D361B1AF862CA86C80B5365911A388325AE2473* L_12 = ___4_resultSelector;
		__this->___resultSelector = L_12;
		Il2CppCodeGenWriteBarrier((void**)(&__this->___resultSelector), (void*)L_12);
		return;
	}
}
IL2CPP_EXTERN_C IL2CPP_METHOD_ATTR RuntimeObject* ZipObservable_5_SubscribeCore_m8EDE3D2DD2089385B2C2A065998D5C72799F3FA6_gshared (ZipObservable_5_t52B71A72755D665B9153AD2EA8BE91E20C443EDF* __this, RuntimeObject* ___0_observer, RuntimeObject* ___1_cancel, const RuntimeMethod* method) 
{
	{
		RuntimeObject* L_0 = ___0_observer;
		RuntimeObject* L_1 = ___1_cancel;
		Zip_tA99FFE4DB99372837076464C96972A530EC0AA82* L_2 = (Zip_tA99FFE4DB99372837076464C96972A530EC0AA82*)il2cpp_codegen_object_new(il2cpp_rgctx_data(method->klass->rgctx_data, 13));
		((  void (*) (Zip_tA99FFE4DB99372837076464C96972A530EC0AA82*, ZipObservable_5_t52B71A72755D665B9153AD2EA8BE91E20C443EDF*, RuntimeObject*, RuntimeObject*, const RuntimeMethod*))il2cpp_codegen_get_direct_method_pointer(il2cpp_rgctx_method(method->klass->rgctx_data, 14)))(L_2, __this, L_0, L_1, il2cpp_rgctx_method(method->klass->rgctx_data, 14));
		RuntimeObject* L_3;
		L_3 = ((  RuntimeObject* (*) (Zip_tA99FFE4DB99372837076464C96972A530EC0AA82*, const RuntimeMethod*))il2cpp_codegen_get_direct_method_pointer(il2cpp_rgctx_method(method->klass->rgctx_data, 15)))(L_2, il2cpp_rgctx_method(method->klass->rgctx_data, 15));
		return L_3;
	}
}
#ifdef __clang__
#pragma clang diagnostic pop
#endif
#ifdef __clang__
#pragma clang diagnostic push
#pragma clang diagnostic ignored "-Winvalid-offsetof"
#pragma clang diagnostic ignored "-Wunused-variable"
#endif
IL2CPP_EXTERN_C IL2CPP_METHOD_ATTR void ZipObservable_6__ctor_m956073499ED3EFD2C2FDEB63897E91E648745595_gshared (ZipObservable_6_t884530BA97AB91635737EF858703886C1BB3C89A* __this, RuntimeObject* ___0_source1, RuntimeObject* ___1_source2, RuntimeObject* ___2_source3, RuntimeObject* ___3_source4, RuntimeObject* ___4_source5, ZipFunc_6_t1BFD8B2A84F93C3A6342184901AA05AD30D3C766* ___5_resultSelector, const RuntimeMethod* method) 
{
	ZipObservable_6_t884530BA97AB91635737EF858703886C1BB3C89A* G_B5_0 = NULL;
	ZipObservable_6_t884530BA97AB91635737EF858703886C1BB3C89A* G_B1_0 = NULL;
	ZipObservable_6_t884530BA97AB91635737EF858703886C1BB3C89A* G_B2_0 = NULL;
	ZipObservable_6_t884530BA97AB91635737EF858703886C1BB3C89A* G_B3_0 = NULL;
	ZipObservable_6_t884530BA97AB91635737EF858703886C1BB3C89A* G_B4_0 = NULL;
	int32_t G_B6_0 = 0;
	ZipObservable_6_t884530BA97AB91635737EF858703886C1BB3C89A* G_B6_1 = NULL;
	{
		RuntimeObject* L_0 = ___0_source1;
		bool L_1;
		L_1 = ((  bool (*) (RuntimeObject*, const RuntimeMethod*))il2cpp_codegen_get_direct_method_pointer(il2cpp_rgctx_method(method->klass->rgctx_data, 1)))(L_0, il2cpp_rgctx_method(method->klass->rgctx_data, 1));
		if (L_1)
		{
			G_B5_0 = __this;
			goto IL_002b;
		}
		G_B1_0 = __this;
	}
	{
		RuntimeObject* L_2 = ___1_source2;
		bool L_3;
		L_3 = ((  bool (*) (RuntimeObject*, const RuntimeMethod*))il2cpp_codegen_get_direct_method_pointer(il2cpp_rgctx_method(method->klass->rgctx_data, 3)))(L_2, il2cpp_rgctx_method(method->klass->rgctx_data, 3));
		if (L_3)
		{
			G_B5_0 = G_B1_0;
			goto IL_002b;
		}
		G_B2_0 = G_B1_0;
	}
	{
		RuntimeObject* L_4 = ___2_source3;
		bool L_5;
		L_5 = ((  bool (*) (RuntimeObject*, const RuntimeMethod*))il2cpp_codegen_get_direct_method_pointer(il2cpp_rgctx_method(method->klass->rgctx_data, 5)))(L_4, il2cpp_rgctx_method(method->klass->rgctx_data, 5));
		if (L_5)
		{
			G_B5_0 = G_B2_0;
			goto IL_002b;
		}
		G_B3_0 = G_B2_0;
	}
	{
		RuntimeObject* L_6 = ___3_source4;
		bool L_7;
		L_7 = ((  bool (*) (RuntimeObject*, const RuntimeMethod*))il2cpp_codegen_get_direct_method_pointer(il2cpp_rgctx_method(method->klass->rgctx_data, 7)))(L_6, il2cpp_rgctx_method(method->klass->rgctx_data, 7));
		if (L_7)
		{
			G_B5_0 = G_B3_0;
			goto IL_002b;
		}
		G_B4_0 = G_B3_0;
	}
	{
		RuntimeObject* L_8 = ___4_source5;
		bool L_9;
		L_9 = ((  bool (*) (RuntimeObject*, const RuntimeMethod*))il2cpp_codegen_get_direct_method_pointer(il2cpp_rgctx_method(method->klass->rgctx_data, 9)))(L_8, il2cpp_rgctx_method(method->klass->rgctx_data, 9));
		G_B6_0 = ((int32_t)(L_9));
		G_B6_1 = G_B4_0;
		goto IL_002c;
	}

IL_002b:
	{
		G_B6_0 = 1;
		G_B6_1 = G_B5_0;
	}

IL_002c:
	{
		((  void (*) (OperatorObservableBase_1_tCF96E69EA85438C466D3A763B1257643793DCAFB*, bool, const RuntimeMethod*))il2cpp_codegen_get_direct_method_pointer(il2cpp_rgctx_method(method->klass->rgctx_data, 10)))((OperatorObservableBase_1_tCF96E69EA85438C466D3A763B1257643793DCAFB*)G_B6_1, (bool)G_B6_0, il2cpp_rgctx_method(method->klass->rgctx_data, 10));
		RuntimeObject* L_10 = ___0_source1;
		__this->___source1 = L_10;
		Il2CppCodeGenWriteBarrier((void**)(&__this->___source1), (void*)L_10);
		RuntimeObject* L_11 = ___1_source2;
		__this->___source2 = L_11;
		Il2CppCodeGenWriteBarrier((void**)(&__this->___source2), (void*)L_11);
		RuntimeObject* L_12 = ___2_source3;
		__this->___source3 = L_12;
		Il2CppCodeGenWriteBarrier((void**)(&__this->___source3), (void*)L_12);
		RuntimeObject* L_13 = ___3_source4;
		__this->___source4 = L_13;
		Il2CppCodeGenWriteBarrier((void**)(&__this->___source4), (void*)L_13);
		RuntimeObject* L_14 = ___4_source5;
		__this->___source5 = L_14;
		Il2CppCodeGenWriteBarrier((void**)(&__this->___source5), (void*)L_14);
		ZipFunc_6_t1BFD8B2A84F93C3A6342184901AA05AD30D3C766* L_15 = ___5_resultSelector;
		__this->___resultSelector = L_15;
		Il2CppCodeGenWriteBarrier((void**)(&__this->___resultSelector), (void*)L_15);
		return;
	}
}
IL2CPP_EXTERN_C IL2CPP_METHOD_ATTR RuntimeObject* ZipObservable_6_SubscribeCore_m1BB665FCEA491A4E1FA2A84CF286BFB1426961A3_gshared (ZipObservable_6_t884530BA97AB91635737EF858703886C1BB3C89A* __this, RuntimeObject* ___0_observer, RuntimeObject* ___1_cancel, const RuntimeMethod* method) 
{
	{
		RuntimeObject* L_0 = ___0_observer;
		RuntimeObject* L_1 = ___1_cancel;
		Zip_t49B3D603E4ECFD16C699682D38B06807D7B25D7A* L_2 = (Zip_t49B3D603E4ECFD16C699682D38B06807D7B25D7A*)il2cpp_codegen_object_new(il2cpp_rgctx_data(method->klass->rgctx_data, 15));
		((  void (*) (Zip_t49B3D603E4ECFD16C699682D38B06807D7B25D7A*, ZipObservable_6_t884530BA97AB91635737EF858703886C1BB3C89A*, RuntimeObject*, RuntimeObject*, const RuntimeMethod*))il2cpp_codegen_get_direct_method_pointer(il2cpp_rgctx_method(method->klass->rgctx_data, 16)))(L_2, __this, L_0, L_1, il2cpp_rgctx_method(method->klass->rgctx_data, 16));
		RuntimeObject* L_3;
		L_3 = ((  RuntimeObject* (*) (Zip_t49B3D603E4ECFD16C699682D38B06807D7B25D7A*, const RuntimeMethod*))il2cpp_codegen_get_direct_method_pointer(il2cpp_rgctx_method(method->klass->rgctx_data, 17)))(L_2, il2cpp_rgctx_method(method->klass->rgctx_data, 17));
		return L_3;
	}
}
#ifdef __clang__
#pragma clang diagnostic pop
#endif
#ifdef __clang__
#pragma clang diagnostic push
#pragma clang diagnostic ignored "-Winvalid-offsetof"
#pragma clang diagnostic ignored "-Wunused-variable"
#endif
IL2CPP_EXTERN_C IL2CPP_METHOD_ATTR void ZipObservable_7__ctor_mFEFBA711110A7A9AB3A03BF45AF582899E7F94ED_gshared (ZipObservable_7_tFEF084BC631CD2B8C5F53F286960EB2A3BF9FDF3* __this, RuntimeObject* ___0_source1, RuntimeObject* ___1_source2, RuntimeObject* ___2_source3, RuntimeObject* ___3_source4, RuntimeObject* ___4_source5, RuntimeObject* ___5_source6, ZipFunc_7_t8E4C652009B58D72FFB42EF4F3308813A93E1004* ___6_resultSelector, const RuntimeMethod* method) 
{
	ZipObservable_7_tFEF084BC631CD2B8C5F53F286960EB2A3BF9FDF3* G_B6_0 = NULL;
	ZipObservable_7_tFEF084BC631CD2B8C5F53F286960EB2A3BF9FDF3* G_B1_0 = NULL;
	ZipObservable_7_tFEF084BC631CD2B8C5F53F286960EB2A3BF9FDF3* G_B2_0 = NULL;
	ZipObservable_7_tFEF084BC631CD2B8C5F53F286960EB2A3BF9FDF3* G_B3_0 = NULL;
	ZipObservable_7_tFEF084BC631CD2B8C5F53F286960EB2A3BF9FDF3* G_B4_0 = NULL;
	ZipObservable_7_tFEF084BC631CD2B8C5F53F286960EB2A3BF9FDF3* G_B5_0 = NULL;
	int32_t G_B7_0 = 0;
	ZipObservable_7_tFEF084BC631CD2B8C5F53F286960EB2A3BF9FDF3* G_B7_1 = NULL;
	{
		RuntimeObject* L_0 = ___0_source1;
		bool L_1;
		L_1 = ((  bool (*) (RuntimeObject*, const RuntimeMethod*))il2cpp_codegen_get_direct_method_pointer(il2cpp_rgctx_method(method->klass->rgctx_data, 1)))(L_0, il2cpp_rgctx_method(method->klass->rgctx_data, 1));
		if (L_1)
		{
			G_B6_0 = __this;
			goto IL_0034;
		}
		G_B1_0 = __this;
	}
	{
		RuntimeObject* L_2 = ___1_source2;
		bool L_3;
		L_3 = ((  bool (*) (RuntimeObject*, const RuntimeMethod*))il2cpp_codegen_get_direct_method_pointer(il2cpp_rgctx_method(method->klass->rgctx_data, 3)))(L_2, il2cpp_rgctx_method(method->klass->rgctx_data, 3));
		if (L_3)
		{
			G_B6_0 = G_B1_0;
			goto IL_0034;
		}
		G_B2_0 = G_B1_0;
	}
	{
		RuntimeObject* L_4 = ___2_source3;
		bool L_5;
		L_5 = ((  bool (*) (RuntimeObject*, const RuntimeMethod*))il2cpp_codegen_get_direct_method_pointer(il2cpp_rgctx_method(method->klass->rgctx_data, 5)))(L_4, il2cpp_rgctx_method(method->klass->rgctx_data, 5));
		if (L_5)
		{
			G_B6_0 = G_B2_0;
			goto IL_0034;
		}
		G_B3_0 = G_B2_0;
	}
	{
		RuntimeObject* L_6 = ___3_source4;
		bool L_7;
		L_7 = ((  bool (*) (RuntimeObject*, const RuntimeMethod*))il2cpp_codegen_get_direct_method_pointer(il2cpp_rgctx_method(method->klass->rgctx_data, 7)))(L_6, il2cpp_rgctx_method(method->klass->rgctx_data, 7));
		if (L_7)
		{
			G_B6_0 = G_B3_0;
			goto IL_0034;
		}
		G_B4_0 = G_B3_0;
	}
	{
		RuntimeObject* L_8 = ___4_source5;
		bool L_9;
		L_9 = ((  bool (*) (RuntimeObject*, const RuntimeMethod*))il2cpp_codegen_get_direct_method_pointer(il2cpp_rgctx_method(method->klass->rgctx_data, 9)))(L_8, il2cpp_rgctx_method(method->klass->rgctx_data, 9));
		if (L_9)
		{
			G_B6_0 = G_B4_0;
			goto IL_0034;
		}
		G_B5_0 = G_B4_0;
	}
	{
		RuntimeObject* L_10 = ___5_source6;
		bool L_11;
		L_11 = ((  bool (*) (RuntimeObject*, const RuntimeMethod*))il2cpp_codegen_get_direct_method_pointer(il2cpp_rgctx_method(method->klass->rgctx_data, 11)))(L_10, il2cpp_rgctx_method(method->klass->rgctx_data, 11));
		G_B7_0 = ((int32_t)(L_11));
		G_B7_1 = G_B5_0;
		goto IL_0035;
	}

IL_0034:
	{
		G_B7_0 = 1;
		G_B7_1 = G_B6_0;
	}

IL_0035:
	{
		((  void (*) (OperatorObservableBase_1_tCF96E69EA85438C466D3A763B1257643793DCAFB*, bool, const RuntimeMethod*))il2cpp_codegen_get_direct_method_pointer(il2cpp_rgctx_method(method->klass->rgctx_data, 12)))((OperatorObservableBase_1_tCF96E69EA85438C466D3A763B1257643793DCAFB*)G_B7_1, (bool)G_B7_0, il2cpp_rgctx_method(method->klass->rgctx_data, 12));
		RuntimeObject* L_12 = ___0_source1;
		__this->___source1 = L_12;
		Il2CppCodeGenWriteBarrier((void**)(&__this->___source1), (void*)L_12);
		RuntimeObject* L_13 = ___1_source2;
		__this->___source2 = L_13;
		Il2CppCodeGenWriteBarrier((void**)(&__this->___source2), (void*)L_13);
		RuntimeObject* L_14 = ___2_source3;
		__this->___source3 = L_14;
		Il2CppCodeGenWriteBarrier((void**)(&__this->___source3), (void*)L_14);
		RuntimeObject* L_15 = ___3_source4;
		__this->___source4 = L_15;
		Il2CppCodeGenWriteBarrier((void**)(&__this->___source4), (void*)L_15);
		RuntimeObject* L_16 = ___4_source5;
		__this->___source5 = L_16;
		Il2CppCodeGenWriteBarrier((void**)(&__this->___source5), (void*)L_16);
		RuntimeObject* L_17 = ___5_source6;
		__this->___source6 = L_17;
		Il2CppCodeGenWriteBarrier((void**)(&__this->___source6), (void*)L_17);
		ZipFunc_7_t8E4C652009B58D72FFB42EF4F3308813A93E1004* L_18 = ___6_resultSelector;
		__this->___resultSelector = L_18;
		Il2CppCodeGenWriteBarrier((void**)(&__this->___resultSelector), (void*)L_18);
		return;
	}
}
IL2CPP_EXTERN_C IL2CPP_METHOD_ATTR RuntimeObject* ZipObservable_7_SubscribeCore_m866333045E3034C4EF55EFCB9A5D1AC1A2CB3B74_gshared (ZipObservable_7_tFEF084BC631CD2B8C5F53F286960EB2A3BF9FDF3* __this, RuntimeObject* ___0_observer, RuntimeObject* ___1_cancel, const RuntimeMethod* method) 
{
	{
		RuntimeObject* L_0 = ___0_observer;
		RuntimeObject* L_1 = ___1_cancel;
		Zip_t140FE92ADEB8E66D1E3EE01A85B5BA346A76B28D* L_2 = (Zip_t140FE92ADEB8E66D1E3EE01A85B5BA346A76B28D*)il2cpp_codegen_object_new(il2cpp_rgctx_data(method->klass->rgctx_data, 17));
		((  void (*) (Zip_t140FE92ADEB8E66D1E3EE01A85B5BA346A76B28D*, ZipObservable_7_tFEF084BC631CD2B8C5F53F286960EB2A3BF9FDF3*, RuntimeObject*, RuntimeObject*, const RuntimeMethod*))il2cpp_codegen_get_direct_method_pointer(il2cpp_rgctx_method(method->klass->rgctx_data, 18)))(L_2, __this, L_0, L_1, il2cpp_rgctx_method(method->klass->rgctx_data, 18));
		RuntimeObject* L_3;
		L_3 = ((  RuntimeObject* (*) (Zip_t140FE92ADEB8E66D1E3EE01A85B5BA346A76B28D*, const RuntimeMethod*))il2cpp_codegen_get_direct_method_pointer(il2cpp_rgctx_method(method->klass->rgctx_data, 19)))(L_2, il2cpp_rgctx_method(method->klass->rgctx_data, 19));
		return L_3;
	}
}
#ifdef __clang__
#pragma clang diagnostic pop
#endif
#ifdef __clang__
#pragma clang diagnostic push
#pragma clang diagnostic ignored "-Winvalid-offsetof"
#pragma clang diagnostic ignored "-Wunused-variable"
#endif
IL2CPP_EXTERN_C IL2CPP_METHOD_ATTR void ZipObservable_8__ctor_m4010904E5EFE7A8939E6673AC427BAF0BC371F58_gshared (ZipObservable_8_t1FC7776CD2A7F0EB8C65CFFE862C7FE9401CEB4B* __this, RuntimeObject* ___0_source1, RuntimeObject* ___1_source2, RuntimeObject* ___2_source3, RuntimeObject* ___3_source4, RuntimeObject* ___4_source5, RuntimeObject* ___5_source6, RuntimeObject* ___6_source7, ZipFunc_8_t31320E7CB4D2E08407E28D54B2EE1658845FEFB5* ___7_resultSelector, const RuntimeMethod* method) 
{
	ZipObservable_8_t1FC7776CD2A7F0EB8C65CFFE862C7FE9401CEB4B* G_B7_0 = NULL;
	ZipObservable_8_t1FC7776CD2A7F0EB8C65CFFE862C7FE9401CEB4B* G_B1_0 = NULL;
	ZipObservable_8_t1FC7776CD2A7F0EB8C65CFFE862C7FE9401CEB4B* G_B2_0 = NULL;
	ZipObservable_8_t1FC7776CD2A7F0EB8C65CFFE862C7FE9401CEB4B* G_B3_0 = NULL;
	ZipObservable_8_t1FC7776CD2A7F0EB8C65CFFE862C7FE9401CEB4B* G_B4_0 = NULL;
	ZipObservable_8_t1FC7776CD2A7F0EB8C65CFFE862C7FE9401CEB4B* G_B5_0 = NULL;
	ZipObservable_8_t1FC7776CD2A7F0EB8C65CFFE862C7FE9401CEB4B* G_B6_0 = NULL;
	int32_t G_B8_0 = 0;
	ZipObservable_8_t1FC7776CD2A7F0EB8C65CFFE862C7FE9401CEB4B* G_B8_1 = NULL;
	{
		RuntimeObject* L_0 = ___0_source1;
		bool L_1;
		L_1 = ((  bool (*) (RuntimeObject*, const RuntimeMethod*))il2cpp_codegen_get_direct_method_pointer(il2cpp_rgctx_method(method->klass->rgctx_data, 1)))(L_0, il2cpp_rgctx_method(method->klass->rgctx_data, 1));
		if (L_1)
		{
			G_B7_0 = __this;
			goto IL_003d;
		}
		G_B1_0 = __this;
	}
	{
		RuntimeObject* L_2 = ___1_source2;
		bool L_3;
		L_3 = ((  bool (*) (RuntimeObject*, const RuntimeMethod*))il2cpp_codegen_get_direct_method_pointer(il2cpp_rgctx_method(method->klass->rgctx_data, 3)))(L_2, il2cpp_rgctx_method(method->klass->rgctx_data, 3));
		if (L_3)
		{
			G_B7_0 = G_B1_0;
			goto IL_003d;
		}
		G_B2_0 = G_B1_0;
	}
	{
		RuntimeObject* L_4 = ___2_source3;
		bool L_5;
		L_5 = ((  bool (*) (RuntimeObject*, const RuntimeMethod*))il2cpp_codegen_get_direct_method_pointer(il2cpp_rgctx_method(method->klass->rgctx_data, 5)))(L_4, il2cpp_rgctx_method(method->klass->rgctx_data, 5));
		if (L_5)
		{
			G_B7_0 = G_B2_0;
			goto IL_003d;
		}
		G_B3_0 = G_B2_0;
	}
	{
		RuntimeObject* L_6 = ___3_source4;
		bool L_7;
		L_7 = ((  bool (*) (RuntimeObject*, const RuntimeMethod*))il2cpp_codegen_get_direct_method_pointer(il2cpp_rgctx_method(method->klass->rgctx_data, 7)))(L_6, il2cpp_rgctx_method(method->klass->rgctx_data, 7));
		if (L_7)
		{
			G_B7_0 = G_B3_0;
			goto IL_003d;
		}
		G_B4_0 = G_B3_0;
	}
	{
		RuntimeObject* L_8 = ___4_source5;
		bool L_9;
		L_9 = ((  bool (*) (RuntimeObject*, const RuntimeMethod*))il2cpp_codegen_get_direct_method_pointer(il2cpp_rgctx_method(method->klass->rgctx_data, 9)))(L_8, il2cpp_rgctx_method(method->klass->rgctx_data, 9));
		if (L_9)
		{
			G_B7_0 = G_B4_0;
			goto IL_003d;
		}
		G_B5_0 = G_B4_0;
	}
	{
		RuntimeObject* L_10 = ___5_source6;
		bool L_11;
		L_11 = ((  bool (*) (RuntimeObject*, const RuntimeMethod*))il2cpp_codegen_get_direct_method_pointer(il2cpp_rgctx_method(method->klass->rgctx_data, 11)))(L_10, il2cpp_rgctx_method(method->klass->rgctx_data, 11));
		if (L_11)
		{
			G_B7_0 = G_B5_0;
			goto IL_003d;
		}
		G_B6_0 = G_B5_0;
	}
	{
		RuntimeObject* L_12 = ___6_source7;
		bool L_13;
		L_13 = ((  bool (*) (RuntimeObject*, const RuntimeMethod*))il2cpp_codegen_get_direct_method_pointer(il2cpp_rgctx_method(method->klass->rgctx_data, 13)))(L_12, il2cpp_rgctx_method(method->klass->rgctx_data, 13));
		G_B8_0 = ((int32_t)(L_13));
		G_B8_1 = G_B6_0;
		goto IL_003e;
	}

IL_003d:
	{
		G_B8_0 = 1;
		G_B8_1 = G_B7_0;
	}

IL_003e:
	{
		((  void (*) (OperatorObservableBase_1_tCF96E69EA85438C466D3A763B1257643793DCAFB*, bool, const RuntimeMethod*))il2cpp_codegen_get_direct_method_pointer(il2cpp_rgctx_method(method->klass->rgctx_data, 14)))((OperatorObservableBase_1_tCF96E69EA85438C466D3A763B1257643793DCAFB*)G_B8_1, (bool)G_B8_0, il2cpp_rgctx_method(method->klass->rgctx_data, 14));
		RuntimeObject* L_14 = ___0_source1;
		__this->___source1 = L_14;
		Il2CppCodeGenWriteBarrier((void**)(&__this->___source1), (void*)L_14);
		RuntimeObject* L_15 = ___1_source2;
		__this->___source2 = L_15;
		Il2CppCodeGenWriteBarrier((void**)(&__this->___source2), (void*)L_15);
		RuntimeObject* L_16 = ___2_source3;
		__this->___source3 = L_16;
		Il2CppCodeGenWriteBarrier((void**)(&__this->___source3), (void*)L_16);
		RuntimeObject* L_17 = ___3_source4;
		__this->___source4 = L_17;
		Il2CppCodeGenWriteBarrier((void**)(&__this->___source4), (void*)L_17);
		RuntimeObject* L_18 = ___4_source5;
		__this->___source5 = L_18;
		Il2CppCodeGenWriteBarrier((void**)(&__this->___source5), (void*)L_18);
		RuntimeObject* L_19 = ___5_source6;
		__this->___source6 = L_19;
		Il2CppCodeGenWriteBarrier((void**)(&__this->___source6), (void*)L_19);
		RuntimeObject* L_20 = ___6_source7;
		__this->___source7 = L_20;
		Il2CppCodeGenWriteBarrier((void**)(&__this->___source7), (void*)L_20);
		ZipFunc_8_t31320E7CB4D2E08407E28D54B2EE1658845FEFB5* L_21 = ___7_resultSelector;
		__this->___resultSelector = L_21;
		Il2CppCodeGenWriteBarrier((void**)(&__this->___resultSelector), (void*)L_21);
		return;
	}
}
IL2CPP_EXTERN_C IL2CPP_METHOD_ATTR RuntimeObject* ZipObservable_8_SubscribeCore_m1AC3C653FBC68D7A052E8E9C90757CFFA6334333_gshared (ZipObservable_8_t1FC7776CD2A7F0EB8C65CFFE862C7FE9401CEB4B* __this, RuntimeObject* ___0_observer, RuntimeObject* ___1_cancel, const RuntimeMethod* method) 
{
	{
		RuntimeObject* L_0 = ___0_observer;
		RuntimeObject* L_1 = ___1_cancel;
		Zip_tC9AFE97AA07253FF2D201594E718D01D32202E2B* L_2 = (Zip_tC9AFE97AA07253FF2D201594E718D01D32202E2B*)il2cpp_codegen_object_new(il2cpp_rgctx_data(method->klass->rgctx_data, 19));
		((  void (*) (Zip_tC9AFE97AA07253FF2D201594E718D01D32202E2B*, ZipObservable_8_t1FC7776CD2A7F0EB8C65CFFE862C7FE9401CEB4B*, RuntimeObject*, RuntimeObject*, const RuntimeMethod*))il2cpp_codegen_get_direct_method_pointer(il2cpp_rgctx_method(method->klass->rgctx_data, 20)))(L_2, __this, L_0, L_1, il2cpp_rgctx_method(method->klass->rgctx_data, 20));
		RuntimeObject* L_3;
		L_3 = ((  RuntimeObject* (*) (Zip_tC9AFE97AA07253FF2D201594E718D01D32202E2B*, const RuntimeMethod*))il2cpp_codegen_get_direct_method_pointer(il2cpp_rgctx_method(method->klass->rgctx_data, 21)))(L_2, il2cpp_rgctx_method(method->klass->rgctx_data, 21));
		return L_3;
	}
}
#ifdef __clang__
#pragma clang diagnostic pop
#endif
#ifdef __clang__
#pragma clang diagnostic push
#pragma clang diagnostic ignored "-Winvalid-offsetof"
#pragma clang diagnostic ignored "-Wunused-variable"
#endif
IL2CPP_EXTERN_C IL2CPP_METHOD_ATTR void ZipObserver__ctor_m193DBEA732BE88B6FA58A9B232BCA5D2BED379EE_gshared (ZipObserver_t13A3C2CFDDC55D299A84C4581D48ACB1C6EFE9F1* __this, Zip_tB35EF215C1A78B7AA254187B7572D33B9460BD07* ___0_parent, int32_t ___1_index, const RuntimeMethod* method) 
{
	{
		Object__ctor_mE837C6B9FA8C6D5D109F4B2EC885D79919AC0EA2((RuntimeObject*)__this, NULL);
		Zip_tB35EF215C1A78B7AA254187B7572D33B9460BD07* L_0 = ___0_parent;
		__this->___parent = L_0;
		Il2CppCodeGenWriteBarrier((void**)(&__this->___parent), (void*)L_0);
		int32_t L_1 = ___1_index;
		__this->___index = L_1;
		return;
	}
}
IL2CPP_EXTERN_C IL2CPP_METHOD_ATTR void ZipObserver_OnNext_m6998CACEEA9DB0477E063AAA7AA19BC0DBDFD0E5_gshared (ZipObserver_t13A3C2CFDDC55D299A84C4581D48ACB1C6EFE9F1* __this, Il2CppFullySharedGenericAny ___0_value, const RuntimeMethod* method) 
{
	const uint32_t SizeOf_T_tD555A7DB21CE7B5E228A1E3E00CA81ED4F59A53E = il2cpp_codegen_sizeof(il2cpp_rgctx_data_no_init(method->klass->rgctx_data, 3));
	const Il2CppFullySharedGenericAny L_9 = alloca(SizeOf_T_tD555A7DB21CE7B5E228A1E3E00CA81ED4F59A53E);
	RuntimeObject* V_0 = NULL;
	{
		Zip_tB35EF215C1A78B7AA254187B7572D33B9460BD07* L_0 = __this->___parent;
		RuntimeObject* L_1 = L_0->___gate;
		RuntimeObject* L_2 = L_1;
		V_0 = L_2;
		Monitor_Enter_m759A82E6E56E06C313A9AF4679E304E0D58ABB93(L_2, NULL);
	}
	{
		auto __finallyBlock = il2cpp::utils::Finally([&]
		{

FINALLY_003d:
			{
				RuntimeObject* L_3 = V_0;
				Monitor_Exit_m05B2CF037E2214B3208198C282490A2A475653FA(L_3, NULL);
				return;
			}
		});
		try
		{
			Zip_tB35EF215C1A78B7AA254187B7572D33B9460BD07* L_4 = __this->___parent;
			Queue_1U5BU5D_t344E748FB5E8ACBA415FF0FD0A1B7602A7A1DBF3* L_5 = L_4->___queues;
			int32_t L_6 = __this->___index;
			int32_t L_7 = L_6;
			Queue_1_t00794C5F46E3254E713B03F949E6AB3A1AB1FD41* L_8 = (L_5)->GetAtUnchecked(static_cast<il2cpp_array_size_t>(L_7));
			il2cpp_codegen_memcpy(L_9, (il2cpp_codegen_class_is_value_type(il2cpp_rgctx_data_no_init(method->klass->rgctx_data, 3)) ? ___0_value : &___0_value), SizeOf_T_tD555A7DB21CE7B5E228A1E3E00CA81ED4F59A53E);
			InvokerActionInvoker1< Il2CppFullySharedGenericAny >::Invoke(il2cpp_codegen_get_direct_method_pointer(il2cpp_rgctx_method(method->klass->rgctx_data, 5)), il2cpp_rgctx_method(method->klass->rgctx_data, 5), L_8, (il2cpp_codegen_class_is_value_type(il2cpp_rgctx_data_no_init(method->klass->rgctx_data, 3)) ? L_9: *(void**)L_9));
			Zip_tB35EF215C1A78B7AA254187B7572D33B9460BD07* L_10 = __this->___parent;
			int32_t L_11 = __this->___index;
			((  void (*) (Zip_tB35EF215C1A78B7AA254187B7572D33B9460BD07*, int32_t, const RuntimeMethod*))il2cpp_codegen_get_direct_method_pointer(il2cpp_rgctx_method(method->klass->rgctx_data, 6)))(L_10, L_11, il2cpp_rgctx_method(method->klass->rgctx_data, 6));
			goto IL_0044;
		}
		catch(Il2CppExceptionWrapper& e)
		{
			__finallyBlock.StoreException(e.ex);
		}
	}

IL_0044:
	{
		return;
	}
}
IL2CPP_EXTERN_C IL2CPP_METHOD_ATTR void ZipObserver_OnError_m8E01A061BB9C0C4271AA7ABA397ACBDC97D69F8E_gshared (ZipObserver_t13A3C2CFDDC55D299A84C4581D48ACB1C6EFE9F1* __this, Exception_t* ___0_ex, const RuntimeMethod* method) 
{
	RuntimeObject* V_0 = NULL;
	{
		Zip_tB35EF215C1A78B7AA254187B7572D33B9460BD07* L_0 = __this->___parent;
		RuntimeObject* L_1 = L_0->___gate;
		RuntimeObject* L_2 = L_1;
		V_0 = L_2;
		Monitor_Enter_m759A82E6E56E06C313A9AF4679E304E0D58ABB93(L_2, NULL);
	}
	{
		auto __finallyBlock = il2cpp::utils::Finally([&]
		{

FINALLY_0020:
			{
				RuntimeObject* L_3 = V_0;
				Monitor_Exit_m05B2CF037E2214B3208198C282490A2A475653FA(L_3, NULL);
				return;
			}
		});
		try
		{
			Zip_tB35EF215C1A78B7AA254187B7572D33B9460BD07* L_4 = __this->___parent;
			Exception_t* L_5 = ___0_ex;
			VirtualActionInvoker1< Exception_t* >::Invoke(9, (OperatorObserverBase_2_t1F00DBE7299BFFD63441CE0AAC7FFD8749BBEC83*)L_4, L_5);
			goto IL_0027;
		}
		catch(Il2CppExceptionWrapper& e)
		{
			__finallyBlock.StoreException(e.ex);
		}
	}

IL_0027:
	{
		return;
	}
}
IL2CPP_EXTERN_C IL2CPP_METHOD_ATTR void ZipObserver_OnCompleted_m7AD117499E623A951B120ECE1F8FD62C7BAB84FD_gshared (ZipObserver_t13A3C2CFDDC55D299A84C4581D48ACB1C6EFE9F1* __this, const RuntimeMethod* method) 
{
	bool V_0 = false;
	int32_t V_1 = 0;
	RuntimeObject* V_2 = NULL;
	{
		Zip_tB35EF215C1A78B7AA254187B7572D33B9460BD07* L_0 = __this->___parent;
		RuntimeObject* L_1 = L_0->___gate;
		RuntimeObject* L_2 = L_1;
		V_2 = L_2;
		Monitor_Enter_m759A82E6E56E06C313A9AF4679E304E0D58ABB93(L_2, NULL);
	}
	{
		auto __finallyBlock = il2cpp::utils::Finally([&]
		{

FINALLY_0060:
			{
				RuntimeObject* L_3 = V_2;
				Monitor_Exit_m05B2CF037E2214B3208198C282490A2A475653FA(L_3, NULL);
				return;
			}
		});
		try
		{
			{
				Zip_tB35EF215C1A78B7AA254187B7572D33B9460BD07* L_4 = __this->___parent;
				BooleanU5BU5D_tD317D27C31DB892BE79FAE3AEBC0B3FFB73DE9B4* L_5 = L_4->___isDone;
				int32_t L_6 = __this->___index;
				(L_5)->SetAtUnchecked(static_cast<il2cpp_array_size_t>(L_6), (bool)1);
				V_0 = (bool)1;
				V_1 = 0;
				goto IL_0042_1;
			}

IL_002b_1:
			{
				Zip_tB35EF215C1A78B7AA254187B7572D33B9460BD07* L_7 = __this->___parent;
				BooleanU5BU5D_tD317D27C31DB892BE79FAE3AEBC0B3FFB73DE9B4* L_8 = L_7->___isDone;
				int32_t L_9 = V_1;
				int32_t L_10 = L_9;
				int8_t L_11 = (int8_t)(L_8)->GetAtUnchecked(static_cast<il2cpp_array_size_t>(L_10));
				if (L_11)
				{
					goto IL_003e_1;
				}
			}
			{
				V_0 = (bool)0;
				goto IL_0050_1;
			}

IL_003e_1:
			{
				int32_t L_12 = V_1;
				V_1 = ((int32_t)il2cpp_codegen_add(L_12, 1));
			}

IL_0042_1:
			{
				int32_t L_13 = V_1;
				Zip_tB35EF215C1A78B7AA254187B7572D33B9460BD07* L_14 = __this->___parent;
				int32_t L_15 = L_14->___length;
				if ((((int32_t)L_13) < ((int32_t)L_15)))
				{
					goto IL_002b_1;
				}
			}

IL_0050_1:
			{
				bool L_16 = V_0;
				if (!L_16)
				{
					goto IL_005e_1;
				}
			}
			{
				Zip_tB35EF215C1A78B7AA254187B7572D33B9460BD07* L_17 = __this->___parent;
				VirtualActionInvoker0::Invoke(10, (OperatorObserverBase_2_t1F00DBE7299BFFD63441CE0AAC7FFD8749BBEC83*)L_17);
			}

IL_005e_1:
			{
				goto IL_0067;
			}
		}
		catch(Il2CppExceptionWrapper& e)
		{
			__finallyBlock.StoreException(e.ex);
		}
	}

IL_0067:
	{
		return;
	}
}
#ifdef __clang__
#pragma clang diagnostic pop
#endif
#ifdef __clang__
#pragma clang diagnostic push
#pragma clang diagnostic ignored "-Winvalid-offsetof"
#pragma clang diagnostic ignored "-Wunused-variable"
#endif
IL2CPP_EXTERN_C IL2CPP_METHOD_ATTR void ZipObserver_1__ctor_mFCBB8728F7D2B471E82F9F74FBE3FB103CA2AA7E_gshared (ZipObserver_1_t0512CA570235ACDEB9CEB0C60E56271A64C135DE* __this, RuntimeObject* ___0_gate, RuntimeObject* ___1_parent, int32_t ___2_index, Queue_1_t00794C5F46E3254E713B03F949E6AB3A1AB1FD41* ___3_queue, const RuntimeMethod* method) 
{
	{
		Object__ctor_mE837C6B9FA8C6D5D109F4B2EC885D79919AC0EA2((RuntimeObject*)__this, NULL);
		RuntimeObject* L_0 = ___0_gate;
		__this->___gate = L_0;
		Il2CppCodeGenWriteBarrier((void**)(&__this->___gate), (void*)L_0);
		RuntimeObject* L_1 = ___1_parent;
		__this->___parent = L_1;
		Il2CppCodeGenWriteBarrier((void**)(&__this->___parent), (void*)L_1);
		int32_t L_2 = ___2_index;
		__this->___index = L_2;
		Queue_1_t00794C5F46E3254E713B03F949E6AB3A1AB1FD41* L_3 = ___3_queue;
		__this->___queue = L_3;
		Il2CppCodeGenWriteBarrier((void**)(&__this->___queue), (void*)L_3);
		return;
	}
}
IL2CPP_EXTERN_C IL2CPP_METHOD_ATTR void ZipObserver_1_OnNext_mA0AA6ECC8C325749422A91B80EE1D7DF7628E494_gshared (ZipObserver_1_t0512CA570235ACDEB9CEB0C60E56271A64C135DE* __this, Il2CppFullySharedGenericAny ___0_value, const RuntimeMethod* method) 
{
	static bool s_Il2CppMethodInitialized;
	if (!s_Il2CppMethodInitialized)
	{
		il2cpp_codegen_initialize_runtime_metadata((uintptr_t*)&IZipObservable_t380DC46F516A6CDDE3F6FC387EB33770C3A10C1D_il2cpp_TypeInfo_var);
		s_Il2CppMethodInitialized = true;
	}
	const uint32_t SizeOf_T_tD5BCA7431E94D4E12A59BC459C42D621ACE1BDE1 = il2cpp_codegen_sizeof(il2cpp_rgctx_data_no_init(method->klass->rgctx_data, 2));
	const Il2CppFullySharedGenericAny L_4 = alloca(SizeOf_T_tD5BCA7431E94D4E12A59BC459C42D621ACE1BDE1);
	RuntimeObject* V_0 = NULL;
	{
		RuntimeObject* L_0 = __this->___gate;
		RuntimeObject* L_1 = L_0;
		V_0 = L_1;
		Monitor_Enter_m759A82E6E56E06C313A9AF4679E304E0D58ABB93(L_1, NULL);
	}
	{
		auto __finallyBlock = il2cpp::utils::Finally([&]
		{

FINALLY_002c:
			{
				RuntimeObject* L_2 = V_0;
				Monitor_Exit_m05B2CF037E2214B3208198C282490A2A475653FA(L_2, NULL);
				return;
			}
		});
		try
		{
			Queue_1_t00794C5F46E3254E713B03F949E6AB3A1AB1FD41* L_3 = __this->___queue;
			il2cpp_codegen_memcpy(L_4, (il2cpp_codegen_class_is_value_type(il2cpp_rgctx_data_no_init(method->klass->rgctx_data, 2)) ? ___0_value : &___0_value), SizeOf_T_tD5BCA7431E94D4E12A59BC459C42D621ACE1BDE1);
			InvokerActionInvoker1< Il2CppFullySharedGenericAny >::Invoke(il2cpp_codegen_get_direct_method_pointer(il2cpp_rgctx_method(method->klass->rgctx_data, 3)), il2cpp_rgctx_method(method->klass->rgctx_data, 3), L_3, (il2cpp_codegen_class_is_value_type(il2cpp_rgctx_data_no_init(method->klass->rgctx_data, 2)) ? L_4: *(void**)L_4));
			RuntimeObject* L_5 = __this->___parent;
			int32_t L_6 = __this->___index;
			InterfaceActionInvoker1< int32_t >::Invoke(0, IZipObservable_t380DC46F516A6CDDE3F6FC387EB33770C3A10C1D_il2cpp_TypeInfo_var, L_5, L_6);
			goto IL_0033;
		}
		catch(Il2CppExceptionWrapper& e)
		{
			__finallyBlock.StoreException(e.ex);
		}
	}

IL_0033:
	{
		return;
	}
}
IL2CPP_EXTERN_C IL2CPP_METHOD_ATTR void ZipObserver_1_OnError_m2427A4E9FD47C6F627C388EBB07F7FF61F1BEC58_gshared (ZipObserver_1_t0512CA570235ACDEB9CEB0C60E56271A64C135DE* __this, Exception_t* ___0_error, const RuntimeMethod* method) 
{
	static bool s_Il2CppMethodInitialized;
	if (!s_Il2CppMethodInitialized)
	{
		il2cpp_codegen_initialize_runtime_metadata((uintptr_t*)&IZipObservable_t380DC46F516A6CDDE3F6FC387EB33770C3A10C1D_il2cpp_TypeInfo_var);
		s_Il2CppMethodInitialized = true;
	}
	RuntimeObject* V_0 = NULL;
	{
		RuntimeObject* L_0 = __this->___gate;
		RuntimeObject* L_1 = L_0;
		V_0 = L_1;
		Monitor_Enter_m759A82E6E56E06C313A9AF4679E304E0D58ABB93(L_1, NULL);
	}
	{
		auto __finallyBlock = il2cpp::utils::Finally([&]
		{

FINALLY_001b:
			{
				RuntimeObject* L_2 = V_0;
				Monitor_Exit_m05B2CF037E2214B3208198C282490A2A475653FA(L_2, NULL);
				return;
			}
		});
		try
		{
			RuntimeObject* L_3 = __this->___parent;
			Exception_t* L_4 = ___0_error;
			InterfaceActionInvoker1< Exception_t* >::Invoke(1, IZipObservable_t380DC46F516A6CDDE3F6FC387EB33770C3A10C1D_il2cpp_TypeInfo_var, L_3, L_4);
			goto IL_0022;
		}
		catch(Il2CppExceptionWrapper& e)
		{
			__finallyBlock.StoreException(e.ex);
		}
	}

IL_0022:
	{
		return;
	}
}
IL2CPP_EXTERN_C IL2CPP_METHOD_ATTR void ZipObserver_1_OnCompleted_m53EEDEBE6756B7FD15D2135C83BE9D4F8E14D582_gshared (ZipObserver_1_t0512CA570235ACDEB9CEB0C60E56271A64C135DE* __this, const RuntimeMethod* method) 
{
	static bool s_Il2CppMethodInitialized;
	if (!s_Il2CppMethodInitialized)
	{
		il2cpp_codegen_initialize_runtime_metadata((uintptr_t*)&IZipObservable_t380DC46F516A6CDDE3F6FC387EB33770C3A10C1D_il2cpp_TypeInfo_var);
		s_Il2CppMethodInitialized = true;
	}
	RuntimeObject* V_0 = NULL;
	{
		RuntimeObject* L_0 = __this->___gate;
		RuntimeObject* L_1 = L_0;
		V_0 = L_1;
		Monitor_Enter_m759A82E6E56E06C313A9AF4679E304E0D58ABB93(L_1, NULL);
	}
	{
		auto __finallyBlock = il2cpp::utils::Finally([&]
		{

FINALLY_0020:
			{
				RuntimeObject* L_2 = V_0;
				Monitor_Exit_m05B2CF037E2214B3208198C282490A2A475653FA(L_2, NULL);
				return;
			}
		});
		try
		{
			RuntimeObject* L_3 = __this->___parent;
			int32_t L_4 = __this->___index;
			InterfaceActionInvoker1< int32_t >::Invoke(2, IZipObservable_t380DC46F516A6CDDE3F6FC387EB33770C3A10C1D_il2cpp_TypeInfo_var, L_3, L_4);
			goto IL_0027;
		}
		catch(Il2CppExceptionWrapper& e)
		{
			__finallyBlock.StoreException(e.ex);
		}
	}

IL_0027:
	{
		return;
	}
}
#ifdef __clang__
#pragma clang diagnostic pop
#endif
